#include <iostream>
#include <fstream>
using namespace std;

int main() {
    const int SIZE = 5;
    double arr[SIZE] = { 1.1, 2.5, 3.7, 4.4, 9.9 };

    cout << "Массив перед записью:\n";
    for (int i = 0; i < SIZE; i++)
        cout << arr[i] << " ";
    cout << endl;

    ofstream out("data.bin", ios::binary);
    out.write((char*)arr, sizeof(arr));
    out.close();

    double arr2[SIZE];
    ifstream in("data.bin", ios::binary);
    in.read((char*)arr2, sizeof(arr2));
    in.close();

    cout << "Массив после чтения:\n";
    for (int i = 0; i < SIZE; i++)
        cout << arr2[i] << " ";
    cout << endl;

    return 0;
}
