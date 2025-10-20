// Лабораторна робота №5.4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;
double S0(const double K)
{
	double s = 1.0;
	for (int N = K; N <= 19; N++)
		s *= ((K - N) / (K + N) + 1);
	return s;
}
double S1(const double K, const int N)
{

	if (N > 19)
		return 1;
	else
		return ((K - N) / (K + N) + 1) * S1(K, N + 1);
}
double S2(const double K, const int N)
{
	if (N < K)
		return 1;
	else
		return ((K - N) / (K + N) + 1) * S2(K, N - 1);
}
double S3(const double K, const int N, double t)
{
	t = t * ((K - N) / (K + N) + 1);
	if (N >= 19)
		return t;
	else
		return S3(K, N + 1, t);
}
double S4(const double K, const int N, double t)
{
	t = t * ((K - N) / (K + N) + 1);
	if (N <= K)
		return t;
	else
		return S4(K, N - 1, t);
}
int main()
{
	int K;
	cout << "K = "; cin >> K;
	cout << "(iter) S0 = " << S0(K) << endl;
	cout << "(rec up ++) S1 = " << S1(K, K) << endl;
	cout << "(rec up --) S2 = " << S2(K, 19) << endl;
	cout << "(rec down ++) S3 = " << S3(K, K, 1) << endl;
	cout << "(rec down --) S4 = " << S4(K, 19, 1) << endl;
	return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
