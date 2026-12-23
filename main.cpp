#include <iostream>
using namespace std;

double num;
double num2;
double divisore;
double moltiplica;
double addizione;
double sottrazione;



void insNumero(){
    cout << "inserisci il primo numero";
    cin >> num;
    cout << "inserisci il secondo numero";
    cin >> num2;
    
}

void Divide(){
    divisore = num / num2;
    cout << "la divisione:" << divisore << endl;
}

void Multiply(){
    moltiplica = num * num2;
    cout << "la moltiplicazione:" << moltiplica << endl;
}

void Add(){
    addizione = num + num2;
    cout << "l'addizione:" << addizione << endl;
}

void Minus(){
    sottrazione = num - num2;
    cout << "la sottrazione:" << sottrazione << endl;
    
}


int main()
{
    int segno;
    cout << "inserisci il segno che desideri mettere (1 per piu, 2 per il meno, 3 per il per, 4 per il diviso.):" << endl;;
    cin >> segno;
    switch (segno) {
        case 1:
            insNumero();
            Add();
            break;
        case 2:
            insNumero();
            Minus();
            break;
        case 3:
            insNumero();
            Multiply();
            break;
        case 4:
            insNumero();
            Divide();
            break;
        default:
            cout << "nuh uh, non penso che puoi mettere questo numero." << endl;
    }
    
 
    
    return 0;
}