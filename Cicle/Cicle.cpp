/*************************
* Автор: Прохоров В.В.   *
* Дата: 13.10.2026       *
* Название: Лаб. No3     *
* Вариант: 22            *
*************************/

#include <iostream>

using namespace std;

int main() {
	double vis, heightE, tubeR, dinamicV, waterRes, K, relativeR;
	vis = 0.009;
	cout << "Enter height = "; cin >> heightE;
	cout << "Enter tube radius = "; cin >> tubeR;
	cout << "Enter dinamic speed = "; cin >> dinamicV;
	
	relativeR = heightE / tubeR;
	K = log10( dinamicV * heightE / vis );

	if (K < 0.55) {
		waterRes = pow((1.0 / (0.7 + 2.0 * K - 2.0 * log10(relativeR))), 2);
	} else {
		waterRes = pow((1.0 / (1.18 + 1.13 * K - 2.0 * log10(relativeR))), 2);
	}

	cout << "The coefficient of resistance to fluid flow in rough pipes at K = " << waterRes << endl << "The K = " << K;
}
