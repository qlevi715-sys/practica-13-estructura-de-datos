#include <iostream>
#include <vector>
#include <string>
using namespace std;

void bubbleSort(vector<string>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                string temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    vector<string> nombres = {"Lucia", "Carlos", "Ana", "Miguel", "Beatriz", "Javier"};

    bubbleSort(nombres);

    cout << "Nombres ordenados alfabéticamente:" << endl;
    for (string nombre : nombres) {
        cout << nombre << " ";
    }
    cout << endl;

    cout << "Primer nombre: " << nombres.front() << endl;
    cout << "Último nombre: " << nombres.back() << endl;

    return 0;
}
