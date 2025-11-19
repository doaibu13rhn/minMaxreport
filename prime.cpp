#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah nilai: ";
    cin >> n;

    int nilai[n];
    for (int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    int max = nilai[0];
    int min = nilai[0];
    int idxMax = 0, idxMin = 0;

    for (int i = 1; i < n; i++) {
        if (nilai[i] > max) {
            max = nilai[i];
            idxMax = i;
        }
        if (nilai[i] < min) {
            min = nilai[i];
            idxMin = i;
        }
    }

    cout << "\nNilai tertinggi: " << max << " (indeks ke-" << idxMax << ")";
    cout << "\nNilai terendah : " << min << " (indeks ke-" << idxMin << ")" << endl;

    return 0;
}
