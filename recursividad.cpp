#include <iostream>
#include <string>
using namespace std;

// Busca desde el indice i. Devuelve -1 si no existe.
int buscar(const int codigos[], int n, int i, int codigo) {
    if (i == n) return -1;                 // caso base: fin
    if (codigos[i] == codigo) return i;     // caso base: encontrado
    return buscar(codigos, n, i + 1, codigo); // caso recursivo
}

void mostrar(const int codigos[], const string nombres[],
             const string diagnosticos[], int n, int i) {
    if (i == n) return;
    cout << codigos[i] << " | " << nombres[i]
         << " | " << diagnosticos[i] << '\n';
    mostrar(codigos, nombres, diagnosticos, n, i + 1);
}

// Cuenta historias con un diagnostico determinado.
int contar(const string diagnosticos[], int n, const string &d) {
    if (n == 0) return 0;
    return (diagnosticos[n - 1] == d ? 1 : 0)
           + contar(diagnosticos, n - 1, d);
}

int main() {
    const int n = 3;
    int codigos[n] = {101, 102, 103};
    string nombres[n] = {"Ana", "Luis", "Rosa"};
    string diagnosticos[n] = {"Gripe", "Asma", "Gripe"};
    cout << "HISTORIAS CLINICAS (datos ficticios)\n";
    mostrar(codigos, nombres, diagnosticos, n, 0);
    int codigo;
    cout << "Codigo a buscar: ";
    if (!(cin >> codigo)) return 1;
    int pos = buscar(codigos, n, 0, codigo);
    if (pos == -1) cout << "No encontrado\n";
    else cout << nombres[pos] << " | " << diagnosticos[pos] << '\n';
    cout << "Historias con Gripe: " << contar(diagnosticos, n, "Gripe") << '\n';
    return 0;
}
