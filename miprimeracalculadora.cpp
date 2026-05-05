#include <iostream>
using namespace std;

int main() {

    int num1,num2;
    int opcion;
    float resultado;


    cout<<"Ingrese el primer numero: ";
    cin>>num1;

    cout<<"Ingrese el segundo numero: ";
    cin>>num2;

    cout<<"Elige una opcion: ";
    cin>>opcion;

    switch (opcion) {

    case 1: cout<<"Elegiste suma: ";
            resultado = num1 + num2;
        cout<< resultado;
        break;

    case 2: cout<<"Elegiste resta: ";
            resultado = num1 - num2;
        cout<< resultado;
        break;

    case 3: cout<<"Elegiste multiplicacion: ";
        resultado = num1 * num2;
        cout<<resultado;
        break;

    case 4: cout<<"Elegiste division:\n";

        if(num2 !=0){
            resultado = num1 / num2;
            cout<<resultado;

            break;
        } default: cout<<"Elige una opcion del 1-4";

    }

    return 0;

}

