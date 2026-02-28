#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    int *b = new int[N_ELEMENTS];
    std::cout << '1-100 ertekek duplazasa' // HIBA: aposztrof helyett idézőjel kell, hiányzó << std::endl;
    for (int i = 0;) // HIBA: hiányzó feltétel és növelés
    {
        b[i] = i * 2;
    }
    for (int i = 0; i; i++) // HIBA: feltétel rossz, i helyett i < N_ELEMENTS kell
    {
        std::cout << "Ertek:" // HIBA: hiányzó b[i] kiírása és << std::endl;
    }
    std::cout << "Atlag szamitasa: " << std::endl;
    int atlag; // HIBA: nincs inicializálva, legyen atlag = 0
    for (int i = 0; i < N_ELEMENTS, i++) // HIBA: vessző helyett pontosvessző kell
    {
        atlag += b[i];
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;
}