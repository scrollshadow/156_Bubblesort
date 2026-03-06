#include <iostream>
using namespace std;

int a[20];
int n;

void input()
{
 while (true)  
 {
    cout << "Masukkan panjang array : ";
    cin >> n;

    if (n <= 20)
    {
        break;
    }
    else
    {
        cout << "Error : maksimal input arrey adalah 20\n";
    }
 } 

 cout << endl;
 cout << "=====================" << endl;
 cout << "masukkan elemen array" << endl;
 cout << "=====================" << endl;

 for (int i = 0; i < n; i++)
 {
    cout << "masukkan nilai ke -" << i + 1 << " : ";
    cin >> a[i];
 }
}

        