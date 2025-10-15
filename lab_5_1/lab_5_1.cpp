// lab 5_1

#include <iostream>
#include <cmath>

using namespace std;

double f(const double a);

int main() {
	double x;
	cout << "x = "; cin >> x;
	double c = (f(x) + f(1 - f(x))) / (1 + f(1 + f(x) * f(x)) * f(1 + f(x) * f(x)));
	cout << "c = " << c << endl;
	return 0;
}
double f(const double a) {
	return (pow(sin(a), 2) + a * a + 1);
}