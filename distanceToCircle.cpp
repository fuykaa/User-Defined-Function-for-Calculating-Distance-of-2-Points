/*
    Nama: Kistosi Al Ghifari
    NIM: 23/515523/TK/56680
    Kelas: Pemrograman Dasar - B
*/
#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.1416;

double Calcdistance(double x1, double y1, double x2, double y2);
double Calcradius(double x1, double y1, double x2, double y2);
double Calccircumference(double r);
double Calcarea(double r);

int main() {
    double x1, y1, x2, y2;
    cout << "Masukkan koordinat sebagai titik pusat (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan titik sembarang dalam lingkaran (x2 y2): ";
    cin >> x2 >> y2;
    double jarak = Calcdistance(x1, y1, x2, y2);
    double radius = Calcradius(x1, y1, x2, y2);
    cout << "Jarak antara 2 titik itu adalah: "<< jarak << endl;
    cout << "\nMaka radiusnya: " << radius << endl;
    cout << "Keliling lingkaran: " << PI << " * " << jarak << " * 2 = " << Calccircumference(radius) << endl;
    cout << "Area: " << PI << " * " << jarak << "^2 = "<< Calcarea(radius) << endl;
    return 0;
}

double Calcdistance(double xd1, double yd1, double xd2, double yd2) {
    return sqrt(pow(xd2 - xd1, 2) + pow(yd2 - yd1, 2));
}

double Calcradius(double xr1, double yr1, double xr2, double yr2) {
    return Calcdistance(xr1, yr1, xr2, yr2);
}

double Calccircumference(double rC) {
    return 2 * PI * rC;
}

double Calcarea(double rA) {
    return PI * rA * rA;
}