// Nombre: Darlyn Dinora Andrade Zuniga
// Autoevaluacion: 8.5

#include <iostream> 
#include <vector>    
#include <list>      
#include <string>     
#include <algorithm>  

using namespace std;

int main() {

    // 1. Vector dinámico de temperaturas
    int n;
    cout << "\nIngrese la cantidad de dias que desea registrar: ";
    cin >> n;

    vector<float> temperaturas(n);

    for(int i = 0; i < n; i++) {
        cout << "Ingrese la temperatura del dia " << (i+1) << ": ";
        cin >> temperaturas[i];
    }

    // 2. Mostrar temperaturas con punteros y calcular promedio
    float suma = 0;
    float* ptr = &temperaturas[0];

    cout << "\n--- Registro de temperaturas ---" << endl;
    for(int i = 0; i < n; i++) {
        cout << "Dia " << (i+1) << ": " << *(ptr + i) << " grados" << endl;
        suma += *(ptr + i);
    }

    float promedio = suma / n;
    cout << "Temperatura promedio: " << promedio << " grados" << endl;

    // 3. Búsqueda secuencial
    float buscar;
    cout << "\nIngrese la temperatura a buscar: ";
    cin >> buscar;

    bool encontrado = false;
    for(int i = 0; i < n; i++) {
        if(temperaturas[i] == buscar) {
            cout << "Temperatura encontrada en el dia " << (i+1) << endl;
            encontrado = true;
        }
    }
    if(!encontrado) {
        cout << "La temperatura no existe en el registro." << endl;
    }

    // 4. Ordenar temperaturas
    sort(temperaturas.begin(), temperaturas.end());

    cout << "\n--- Temperaturas ordenadas ---" << endl;
    for(float t : temperaturas) {
        cout << t << " ";
    }
    cout << endl;

    // 5. Manejo de lista de equipos
    list<string> equipos;
    int m;
    cout << "\nIngrese la cantidad de equipos: ";
    cin >> m;

    cin.ignore(); // limpiar buffer
    for(int i = 0; i < m; i++) {
        string nombre;
        cout << "Ingrese el nombre del equipo " << (i+1) << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    cout << "\n--- Lista de equipos ---" << endl;
    for(auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << *it << endl;
    }

    string buscarEquipo;
    cout << "\nIngrese el nombre de un equipo a buscar: ";
    getline(cin, buscarEquipo);

    auto it = find(equipos.begin(), equipos.end(), buscarEquipo);
    if(it != equipos.end()) {
        cout << "Equipo encontrado: " << *it << endl;
    } else {
        cout << "Equipo no encontrado." << endl;
    }

    equipos.sort();
    cout << "\n--- Equipos ordenados ---" << endl;
    for(string eq : equipos) {
        cout << eq << endl;
    }

    string eliminar;
    cout << "\nIngrese el nombre de un equipo a eliminar: ";
    getline(cin, eliminar);
    equipos.remove(eliminar);

    cout << "\n--- Lista de equipos despues de eliminar ---" << endl;
    for(string eq : equipos) {
        cout << eq << endl;
    }

    return 0;
}
