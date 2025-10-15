#include <iostream>
using namespace std;

int a, b, jumlah;

int main() {
	
	// menampilkan bilangan prima antara 1 sampai 50
	cout << "Bilangan prima antara 1 sampai 50 adalah : " << endl;
	for (a = 2; a <= 50; a++) {
		jumlah = 0;
		for (b = 1; b <= a; b++) {
			if (a % b == 0) {
				jumlah++;
			}
		}
		if (jumlah == 2) {
			cout << a << " ";
		}
	}

	//menampilkan jumlah bilangan prima antara 1 sampai 50
	cout << "\nJumlah bilangan prima antara 1 sampai 50 adalah : ";
	jumlah = 0;
	for (a = 2; a <= 50; a++) {
		int count = 0;
		for (b = 1; b <= a; b++) {
			if (a % b == 0) {
				count++;
			}
		}
		if (count == 2) {
			jumlah++;
		}
	}
	cout << jumlah << endl;

	return 0;

}