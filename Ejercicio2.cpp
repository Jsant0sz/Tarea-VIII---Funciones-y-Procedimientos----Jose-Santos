#include <iostream>
#include <string>
using namespace std;

float calcularPromedio(float suma, int cantidad) {
    return suma / cantidad;
}

string Estado(float promedio) {
    if (promedio >= 61) {
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}

string Categoria(float promedio) {
    if (promedio >= 85) return "Excelente";
    if (promedio >= 70) return "Bueno";
    if (promedio >= 61) return "Regular";
    return "Deficiente";
}

void Resultado(string nombre, string curso, float promedio) {
    cout << "----- RESULTADO FINAL -----" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Curso: " << curso << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Estado: " << Estado(promedio) << endl;
    cout << "Categoria: " << Categoria(promedio) << endl;
    cout << endl;
    cout << "Realizado por: Jose Andres Santos Mota";

}

int main() {
    string nombre;
    string curso;
    int cantidad;
    float nota = 0;
    float suma = 0;

    cout << "Ingrese el nombre: ";
    getline(cin, nombre);
    cout << "Ingrese el curso: ";
    getline(cin, curso);
    cout << "Ingrese la cantidad de notas: ";
    cin >> cantidad;

    for (int i = 1; i <= cantidad; i++) {
        cout << "Ingrese la nota " << i << ": ";
        cin >> nota;
        suma += nota;
    }

    float prom = calcularPromedio(suma, cantidad);

    Resultado(nombre, curso, prom);

    return 0;
}