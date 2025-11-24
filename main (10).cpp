/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
using namespace std;

string ucusGuvenligiKontrol(int yuk, int hiz, int yukseklik)
{
   
    double pil = 100 - (hiz / 10.0) * 5.0;

   
    cout << "   Pil: %" << pil << endl;

   
    if (yuk > 500)
        return "Agir yuk, ucamaz!";


    if (pil < 20)
        return "Pil seviyesi dusuk, ucus guvensiz!";


    if (yukseklik > 200)
        return "Radar disi, ucus guvensiz!";

   
    return "Ucus guvenli!";
}

int main()
{
 
    int yukler[7]       = {350, 600, 200, 450, 500, 100, 400};
    int hizlar[7]       = {40,  30,  80,  20,  50,  60, 155};
    int yukseklikler[7] = {50,  70, 150, 10, 210, 180,  90};

    for (int i = 0; i < 7; i++)
    {
        cout << "Drone #" << i + 1 << " -> "
             << yukler[i] << "g, "
             << hizlar[i] << " m/s, "
             << yukseklikler[i] << " m" << endl;

        cout << "   Sonuc: "
             << ucusGuvenligiKontrol(yukler[i], hizlar[i], yukseklikler[i])
             << "\n\n";
    }

    return 0;
}
