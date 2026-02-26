#include <iostream>

using namespace std;

// Declaration of the point class.
class point
{
    protected:
        int x = 0, y = 0;
    public:
        void init(int, int);
        void affiche(void);
};

// Declaration of the square class.
class carre : public point
{
    protected:
        int c = 0;
    public:
        void init(int, int, int);
        void affiche(void);
};

// Declaration of the rectangle class.
class rectangle : public point
{
    protected:
        int lon = 0;
        int larg = 0;
    public:
        void init(int, int, int, int);
        void affiche(void);
};

// Method to initialize the point class.
void point::init(int abs, int ord)
{
     x = abs;
     y = ord;
}

// Method to display the details of the point class.
void point::affiche(void)
{
     cout << "Détails du point : " << x << ',' << y ;
}

// Method to initialize the square class.
void carre::init(int abs, int ord, int cote)
{
     x = abs;
     y = ord;
     c = cote;
}

// Method to display the details of the square class.
void carre::affiche(void)
{
     cout << "Détails du carré : " << x << ',' << y << ',' << c;
}

// Method to initialize the rectangle class.
void rectangle::init(int abs, int ord, int longueur, int largeur)
{
     x = abs;
     y = ord;
     lon = longueur;
     larg = largeur;
}

// Method to display the details of the rectangle class.
void rectangle::affiche(void)
{
     cout << "Détails du rectangle : " << x << ',' << y << ',' << lon << ',' << larg;
}

int main()
{
    // Arbitrary values to verify functionality.
    point p;
    p.init(2, 3);
    p.affiche();
    cout << endl;

    carre c;
    c.init(4, 5, 3);
    c.affiche();
    cout << endl;

    rectangle r;
    r.init(1, 1, 6, 2);
    r.affiche();
    cout << endl;

    return 0;
}