// Лабораторна робота № 5.4.3
#include <iostream> 
#include <cmath> 
using namespace std;

double S0(const int K)
{
	double s = 0;
	for (int i = K; i <= 15; i++)
		s += (cos(1. * i)) / (1 + sin(1. * i) * sin(1. * i));
	return s;
}

int main()
{
	int K;
	cout << "K = "; cin >> K;
	cout << "(iter) S0 = " << S0(K) << endl;
	return 0;
}