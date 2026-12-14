/// @file main.cpp
/// @brief Programme principal du Contrôle
/// @author 
/// @version 0.1 - Visual Studio 2019
/// @date 

#include "Fct.h"
#include <iostream>

int main()
{
    std::cout << "Controle 1\n";
    int age;

    std::cout << "Veuillez saisir votre age : ";
    std::cin >> age;

    if (AgeValide(age)) {
        std::cout << "Age valide !\n";
    }
    else {
        std::cout << "Age invalide (doit etre entre 1 et 120 ans).\n";
    }

    return 0;
}

