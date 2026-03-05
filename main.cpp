#include <iostream>
#include <cmath>

using namespace std;

int main() {
    
    double base, altura, area, perimetro;
    
    cout << "--- Terreno Rectangular ---" << endl;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese la altura: ";
    cin >> altura;

    area = base * altura; 
    perimetro = 2 * (base + altura); 

    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl << endl;


    // ejercicio 2
    const double PI = 3.141592; 
    double radio, volumen;

    cout << "--- Volumen del Cilindro ---" << endl;
    cout << "Ingrese el radio: ";
    cin >> radio;
    cout << "Ingrese la altura: ";
    cin >> altura;

    volumen = PI * pow(radio, 2) * altura;

    cout << "Volumen total: " << volumen << endl << endl;


    //ejercicio 3
    double norte, este, distancia;

    cout << "--- Teorema de Pitagoras ---" << endl;
    cout << "Distancia hacia el norte: ";
    cin >> norte;
    cout << "Distancia hacia el este: ";
    cin >> este;

    distancia = sqrt(pow(norte, 2) + pow(este, 2));

    cout << "La distancia en linea recta es: " << distancia << endl << endl;


    //ejercicio 4
    cout << "--- Area del Triangulo ---" << endl;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese la altura: ";
    cin >> altura;

    area = (base * altura) / 2.0;

    cout << "El area del triangulo es: " << area << endl << endl;


    //ejercicio 5
    double areaTotal;

    cout << "--- Area Superficial del Cilindro ---" << endl;
    cout << "Ingrese el radio: ";
    cin >> radio;
    cout << "Ingrese la altura: ";
    cin >> altura;

    areaTotal = (2 * PI * radio * altura) + (2 * PI * pow(radio, 2));

    cout << "El area superficial total es: " << areaTotal << endl;

    return 0;
}