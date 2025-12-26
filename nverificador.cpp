#include <iostream>
#include <string>

int main() {

   std::string v;
   std::string atual;

   std::cout << "Digite uma frase: " ;
   std::getline(std::cin, atual);

   while(std::cin >> atual)
       std::cout << "Palavra atual: " << atual << "\n";
       std::cout << "Palavara conferida: " << v << "\n";
       if(v == atual)
           std::cout << "Palavra repetida: " << atual;
       v = atual;
}
