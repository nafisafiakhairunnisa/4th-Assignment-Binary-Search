// Nama: Nafis Afia Khairunnisa
// NIM: 26/578105/PA/24215

#include <iostream>
using namespace std;

int hitungData(int arr[], int n, int target) {
    int kiri = 0, kanan = n - 1;
    int ketemu = -1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (arr[tengah] == target) {
            ketemu = tengah;
            break; 
        } else if (arr[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    if (ketemu == -1) return 0;

    int jumlah = 1;

    int i = ketemu - 1;
    while (i >= 0 && arr[i] == target) {
        jumlah++;
        i--;
    }

    int j = ketemu + 1;
    while (j < n && arr[j] == target) {
        jumlah++;
        j++;
    }

    return jumlah;
}

int main() {
    int data[] = {10, 20, 20, 20, 30, 40, 50};
    int n = 7;
    int target = 20;

    cout << "Jumlah angka " << target << " adalah: " << hitungData(data, n, target) << endl;

    return 0;
}

