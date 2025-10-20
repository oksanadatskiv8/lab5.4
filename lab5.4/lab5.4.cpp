// Лабораторна робота № 5.4
// Варіант 6

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double S0(const int K, const int N)
{
    double p = 1.0;
    for (int i = K; i <= N; i++)
    {
        p *= (2.0 * i) / (i + K);
    }
    return p;
}

double S1(const int K, const int N, const int i) 
{
    if (i > N)
        return 1.0;
    else
        return ((2.0 * i) / (i + K)) * S1(K, N, i + 1);
}

double S2(const int K, const int N, const int i) 
{
    if (i < K)
        return 1.0;
    else
        return ((2.0 * i) / (i + K)) * S2(K, N, i - 1);
}

double S3(const int K, const int N, const int i, double t)
{
    if (i > N)
        return t;
    else
        return S3(K, N, i + 1, t * ((2.0 * i) / (i + K)));
}

double S4(const int K, const int N, const int i, double t)
{
    if (i < K)
        return t;
    else
        return S4(K, N, i - 1, t * ((2.0 * i) / (i + K)));
}

int main()
{
    int K;
    const int N = 19; 

    cout << "K = ";
    cin >> K;

    if (K > N || K <= 0)
    {
        cout << "Error: K must be in range (0, " << N << "]" << endl;
        return 1;
    }

    cout << fixed << setprecision(7);

    cout << "(iter) S0 = " << S0(K, N) << endl;
    cout << "(rec up ++) S1 = " << S1(K, N, K) << endl;
    cout << "(rec up --) S2 = " << S2(K, N, N) << endl;
    cout << "(rec down ++) S3 = " << S3(K, N, K, 1.0) << endl;
    cout << "(rec down --) S4 = " << S4(K, N, N, 1.0) << endl;

    return 0;
}