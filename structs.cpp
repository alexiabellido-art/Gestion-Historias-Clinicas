#include <iostream>
#include <string>
using namespace std;

struct HistoriaClinica {
    int codigo;
    string nombre;
    string diagnostico;
};

void mostrarUna(const HistoriaClinica &h) {
    cout << h.codigo << " | " << h.nombre << " | " << h.diagnostico << '\n';
}

void actualizar(HistoriaClinica &h, const string &diagnostico) {
    h.diagnostico = diagnostico;
}

int buscar(const HistoriaClinica h[], int n, int i, int codigo) {
    if (i == n) return -1;
    if (h[i].codigo == codigo) return i;
    return buscar(h, n, i + 1, codigo);
}

void mostrar(const HistoriaClinica h[], int n, int i) {
    if (i == n) return;
    mostrarUna(h[i]);
    mostrar(h, n, i + 1);
}

int contar(const HistoriaClinica h[], int n, const string &d) {
    if (n == 0) return 0;
    return (h[n - 1].diagnostico == d ? 1 : 0) + contar(h, n - 1, d);
}

int main() {
    const int n = 3;
    HistoriaClinica h[n] = {{101, "Ana", "Gripe"},
                            {102, "Luis", "Asma"},
                            {103, "Rosa", "Gripe"}};
    cout << "HISTORIAS CLINICAS (datos ficticios)\n";
    mostrar(h, n, 0);
    int codigo;
    cout << "Codigo a buscar: ";
    if (!(cin >> codigo)) return 1;
    int pos = buscar(h, n, 0, codigo);
    if (pos == -1) cout << "No encontrado\n";
    else {
        mostrarUna(h[pos]);
        string nuevo;
        cout << "Nuevo diagnostico ficticio: ";
        if (!getline(cin >> ws, nuevo)) return 1;
        actualizar(h[pos], nuevo);
        cout << "Registro actualizado: ";
        mostrarUna(h[pos]);
    }
    cout << "Historias con Gripe: " << contar(h, n, "Gripe") << '\n';
    return 0;
}
