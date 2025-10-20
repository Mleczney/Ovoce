#include <iostream>
using namespace std;

class Hrusky;
class Jablka;
class Trnky;

class Trnky {
private:
    int koupeno;
    int prodano;

public:
    Trnky(int koupeno, int prodano) {
        this->koupeno = koupeno;
        this->prodano = prodano;
    }

    friend void celkoveMnozstvi(const Hrusky& h, const Jablka& j, const Trnky& t);
};

class Hrusky {
private:
    int koupeno;
    int prodano;

public:
    Hrusky(int koupeno, int prodano) {
        this->koupeno = koupeno;
        this->prodano = prodano;
    }

    friend void celkoveMnozstvi(const Hrusky& h, const Jablka& j, const Trnky& t);
};

class Jablka {
private:
    int koupeno;
    int prodano;

public:
    Jablka(const int koupeno, const int prodano) {
        this->koupeno = koupeno;
        this->prodano = prodano;
    }

    friend void celkoveMnozstvi(const Hrusky& h, const Jablka& j, const Trnky& t);
};

void celkoveMnozstvi(const Hrusky &h, const Jablka &j, const Trnky &t) {
    int skladJablka = j.koupeno - j.prodano;
    int skladHrusky = h.koupeno - h.prodano;
    int skladTrnky = t.koupeno - t.prodano;

    int celkem = skladJablka + skladHrusky + skladTrnky;

    cout << "Jablek: " << skladJablka << endl;
    cout << "Hrusek: " << skladHrusky << endl;
    cout << "Trnek:  " << skladTrnky << endl;
    cout << "Celkem ovoce: " << celkem << endl;
}

int main() {
    int KoupenoJ, ProdanoJ;
    int KoupenoH, ProdanoH;
    int KoupenoT, ProdanoT;

    cout << "Zadej kolik jablek bylo koupeno a prodano: ";
    cin >> KoupenoJ >> ProdanoJ;

    cout << "Zadej kolik hrusek bylo koupeno a prodano: ";
    cin >> KoupenoH >> ProdanoH;

    cout << "Zadej kolik trnek bylo koupeno a prodano: ";
    cin >> KoupenoT >> ProdanoT;

    const Jablka j(KoupenoJ, ProdanoJ);
    const Hrusky h(KoupenoH, ProdanoH);
    const Trnky t(KoupenoT, ProdanoT);

    celkoveMnozstvi(h, j, t);

    return 0;
}
