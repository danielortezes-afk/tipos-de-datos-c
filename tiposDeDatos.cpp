#include <iostream>
#include <iomanip>  // Para setprecision
using namespace std;

int main() {

    int int_var = 10;
    short short_var = 5;
    long long_var = 100000;
    unsigned int unsigned_int_var = 20;

    float float_var = 3.14f;
    double double_var = 3.1415926535;
    long double long_double_var = 3.141592653589793238;

    char char_var = 'A';
    wchar_t wchar_var = L'B';

    cout << "Integer types:\n";
    cout << "int: " << int_var << "\n";
    cout << "short: " << short_var << "\n";
    cout << "long: " << long_var << "\n";
    cout << "unsigned int: " << unsigned_int_var << "\n\n";

    cout << "Floating point types:\n";
    cout << "float: " << float_var << "\n";
    cout << "double: " << double_var << "\n";
    cout << "long double: " << setprecision(17) << long_double_var << "\n\n";

    cout << "Character types:\n";
    cout << "char: " << char_var << "\n";
    cout << "wchar_t: " << wchar_var << "\n";

    return 0;
}
