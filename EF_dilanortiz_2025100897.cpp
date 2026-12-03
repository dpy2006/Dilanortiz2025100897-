//examen final Dilan ortiz 2025100897//
//tema 1//
#include <iostream>
#include <string>
using namespace std;

int main() {
    int temperatura;

    cout << "Ingrese la temperatura: ";
    cin >> temperatura;

    if (temperatura >= 30) {
        cout << "Clima caluroso" << endl;
    } else if (temperatura >= 15) {
        cout << "Clima templado" << endl;
    } else {
        cout << "Clima frio" << endl;
    }
    return 0;
}
//tema 2//
#include <iostream>

using namespace std;

int main() {
    int suma = 0;

    for (int i = 5; i <= 50; i += 5) {
        cout << i << endl;
        suma += i;
    }

    cout << "Suma total: " << suma << endl;

    return 0;
}
//tema 3//
#include <iostream>

using namespace std;

int main() {
    int suma = 0;
    int contador_mayores_10 = 0;
    int numero;

    cout << "Ingrese numeros enteros (ingrese 0 para finalizar):" << endl;
    cout << "Ingrese un numero: ";
    cin >> numero;

    while (numero != 0) {
        if (numero > 10) {
            cout << "-> " << numero << " es mayor a 10" << endl;
            contador_mayores_10++;
        }

        suma += numero;

        cout << "Ingrese otro numero (0 para salir): ";
        cin >> numero;
    }

    cout <<" Resultados"<< endl;
    cout <<"Suma total de los numeros ingresados:" << suma << endl;
    cout <<"Cantidad de numeros mayores a 10:" << contador_mayores_10 << endl;

    return 0;
}

//tema 4//
#include <iostream>
#include <string>
using namespace std;

int main() {
	int cantidad;
	
	do{
		cout<<"Ingrese una cantidad de articulos del 1=50"<<endl;
		cin>>cantidad;
		if (cantidad <1 ||cantidad >50){
			cout <<"invalido la cantidad vuelva a ingresar otro xdddd"<<endl;
		}		
	}while (cantidad <1 ||cantidad >50);
	cout <<"su cantidad esta aceptada ";
    return 0;
}




