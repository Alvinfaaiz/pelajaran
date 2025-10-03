<<<<<<< HEAD
#include <iostream>
#include "mahasiswa.h"

using namespace std;

void inputMhs(mahasiswa &m){
    cout << "Input nim : ";
    cin >> m.nim;
    cout << "Imput nilai kalkulus 1: ";
    cin >> m.nilai1;
    cout << "Input nilai kalkulus 2: ";
    cin >> m.nilai2;
}

float avg(mahasiswa m){
    return float (m.nilai1 + m.nilai2) / 2;
=======
#include <iostream>
#include "mahasiswa.h"

using namespace std;

void inputMhs(mahasiswa &m){
    cout << "Input nim : ";
    cin >> m.nim;
    cout << "Imput nilai kalkulus 1: ";
    cin >> m.nilai1;
    cout << "Input nilai kalkulus 2: ";
    cin >> m.nilai2;
}

float avg(mahasiswa m){
    return float (m.nilai1 + m.nilai2) / 2;
>>>>>>> 303f705ae09dd2bddee6d9a5a5acc06038bc2a43
}