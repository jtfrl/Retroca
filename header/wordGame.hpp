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

        void processGuess(const std::string& guess, int wordid){}

        void displayGameState() const{

        }
};

#endif //WGAME