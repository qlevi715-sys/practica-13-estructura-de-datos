#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    vector<int> calificaciones = {75, 92, 68, 88, 100, 55, 79, 84, 91, 73};

    bubbleSort(calificaciones);

    cout << "Calificaciones ordenadas de menor a mayor:" << endl;
    for (int nota : calificaciones) {
        cout << nota << " ";
    }
    cout << endl;

    int notaMinima = calificaciones.front();  
    int notaMaxima = calificaciones.back();   

    cout << "Nota mínima: " << notaMinima << endl;
    cout << "Nota máxima: " << notaMaxima << endl;

    cout << "Top 3 calificaciones: ";
    for (int i = calificaciones.size() - 1; i >= calificaciones.size() - 3; i--) {
        cout << calificaciones[i] << " ";
    }
    cout << endl;

    return 0;
}
