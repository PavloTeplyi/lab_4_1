#include <iostream>
#include <cmath>

using namespace std;

int main() {
	int i = 1, N;
	double S = 0;
	double equat = sqrt(1 + pow(cos(sin(i)), 2)) / (1 + pow(sin(cos(i)), 2));

	cout << "N = "; cin >> N;

	while (i <= N) {
		S += equat;
		i++;

	}
	cout << "S1 = "<< S << endl;

	S = 0;
	i = 1;

	do {
		S += equat;
		i++;
	} while (i <= N);
	cout << "S2 = " << S << endl;

	S = 0;

	for (i = 1; i <= N; i++) {
		S += equat;
	}
	cout << "S3 = " << S << endl;

	S = 0;

	for (i = N; i >= 1; i--) {
		S += equat;
	}
	cout << "S4 = " << S;
	
	return 0;

}