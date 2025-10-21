#include <iostream>
#include <iomanip> 

// алгоритм Карацуби для 3 множень
void karatsubaComplexMultiply(double a, double b, double c, double d, double& r, double& s) {

    double m1 = a * c; // ac
    double m2 = b * d; // bd
    double m3 = (a + b) * (c + d); // ac + ad + bc + bd

    // r = дійсна частина = ac - bd
    r = m1 - m2;

    // s = уявна частина = ad + bc
    // знах. її як (ac + ad + bc + bd) - (ac) - (bd)
    s = m3 - m1 - m2;
}

int main() {
    std::cout << std::fixed << std::setprecision(2);

    double a, b, c, d;

    std::cout << "Enter a (diysna chastuna 1 chusla): ";
    std::cin >> a;
    std::cout << "Enter b (uyavna chastuna 1 chusla): ";
    std::cin >> b;
    std::cout << "Enter c (diysna chastuna 2 chusla): ";
    std::cin >> c;
    std::cout << "Enter d (uyavna chastuna 2 chusla): "; 
    std::cin >> d;

    double r, s;
    karatsubaComplexMultiply(a, b, c, d, r, s);

    std::cout << "-----------------------------------------------" << std::endl;
    std::cout << "Result:" << std::endl;
    std::cout << "r = " << r << std::endl;
    std::cout << "s = " << s << std::endl;
    std::cout << "Dobutok: (" << r << " + i * " << s << ")" << std::endl;

    return 0;
}