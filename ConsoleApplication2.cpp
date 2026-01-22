#include <iostream>

using namespace std;

// Bir sayının asal olup olmadığını kontrol eden fonksiyon
bool asalMi(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int sayi;

    cout << "Bir sayi giriniz: ";
    cin >> sayi;

    // Bir sonraki sayidan aramaya basliyoruz
    int sonraki = sayi + 1;

    // Bir sonraki asal sayiyi bulana kadar donguyu calistir
    while (!asalMi(sonraki)) {
        sonraki++;
    }

    int mesafe = sonraki - sayi;

    cout << "Girdiginiz sayi: " << sayi << endl;
    cout << "Sonraki ilk asal sayi: " << sonraki << endl;
    cout << "Aradaki mesafe: " << mesafe << endl;

    return 0;
}