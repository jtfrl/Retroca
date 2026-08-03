#ifndef WGAME
#define WGAME
#include "wordSet.hpp"
#include <memory>

class WordGame{
    private:
    WordDef word_def;
    Star starSys;
    std::map<int, Def> defs;
    std::map<int, Word> words;
    //int atual_rodada;
    int total_rod; // palavras totais
    bool game_over;

    public:
        WordGame() : total_rod(5){
            iniGame(); // inicializador do jogo
        }

        void iniGame(){
            /* palavras aqui 
                words[1]=Word("TESTE");

                defs[1]=Def("Definição 1");
            */

            word_def=WordDef(words, defs);

            std::vector<std::string> iniStars;
            for(int i=1; i<=total_rod; i++) iniStars.push_back(std::string(words[i].size(), '*');

            starSys=Star(iniStars);
        }

        void playGame(){
            std::cout<<"RETROCA"<<std::endl;

            while(!starSys.are_all_words_rev()){
                displayGameState();

                int c; // escolha
                std::cout<< "\n Escolha uma das opções acima: "<<std::endl;
                std::cin>>c;

                if(c<1||c>total_rod){
                    std::cout<<"\n\nEscolha inválida. Tente um número entre as opções disponíveis"<<std:;endl;
                    continue;
                }

                auto def_it=defs.find(c); 
                // como não temos certeza da resposta, usamos o tipo auto aqui
                // que nos dá a opção de usar ponteiros também
                if(def_it!=defs.end()) def_it->second.seeDef();

                std::string guess;
                std::cout<<"Digite a palavra da opção que você escolheu"<<std::endl;
                std::cin>>guess;

                for (char& c: guess){
                    c=toupper(c);
                }

                //processGuess(guess, c);

                // Problema: par aplicar essa função, usar o vetor de palavras aqui
                //starSys.seeStars();

            }
        }

        void processGuess(const std::string& guess, int wordid){
            if(word_def.isWordComplete(wordid)){
                std::cout<<"Você já acertou essa palavra"<<std::endl;
                return;
            }

            if(word_def.checkPal(guess, wordid)){
                std::cout<<"Correto!"<<std::endl;

                std::string correct_word=words[wordid].seeWord();
                std::stack<char> letras;

                for(char c:correct_word) letras.push(c);
                // mudanmos os asteriscos pelas letras

                starSys.changeStars(letras, wordid-1);
            }
            else{
                std::cout<<"\n Errado, Confira as letras que você acertou: "<<std::endl;
                word_def.reveal(guess, wordid);
                /* IMPLEMENTAR getScretWord (mostra só as letras que estão corretas com a palavra)*/

                //std::string secretWord=word_def. 


                // a atualização dos asteriscos vai se dar em base com o laço...
                // ... que vai pegar todas as letras da palavra incorreta, mas com algumas letras corretas



            }
        }

        void displayGameState(const std::vector<std::string>& guess) const{
            starSys.seeStars(guess);

            std::cout<<"Confira as letras faltantes e as palavras que acertou até agora: \n"<<std::endl;
            int remaining=0;
            for (int i=1; i<=total_rod;i++) if(!word_def.isWordComplete(i)) remaining++;

        }
};

#endif //WGAME