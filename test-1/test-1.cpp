// test-1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
/*
* Programa: test7.cpp
* Nombre: Diana Paola Taboada Medina
* Descripción: Este programa imprime "Hello World!" en la consola.
* Fecha: 2024-06-15
* Fecha de modificación: 2026-08-19
*/
#include <iostream>

int main()
{
    int a = 0;
    int b = 0;
    int suma = 0;

    printf("Digite un numero: ");
    scanf_s("%d", &a);

    printf("Digite otro numero: ");
    scanf_s("%d", &b);

    suma = a + b;

    std::cout << "La suma de " << a << " y " << b << " es: " << suma << std::endl;
}

