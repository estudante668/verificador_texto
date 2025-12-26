#include <iostream>
#include <string>

int main() {

    std::string previsto;
    std::string palavraAtual;

    while(std::cin >> palavraAtual){
       if(previsto == palavraAtual)
           std::cout << "Palavra repetida: " << palavraAtual << "\n";
       previsto = palavraAtual;
    }

}
