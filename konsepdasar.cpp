#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

//function pembanding karakter dari index kanan dan kiri
void stringAndTwoPointers() {
	string teks = "halo";
	int kiri = 0;
	int kanan = teks.size() - 1;
	// string teks itu isi teksnya
	// int kiri = 0 sebagai index pertamanya 0
	// int kanan = teks.size() -1 adalah untuk menentukan index karakter paling kanan,
	//  kenapa -1 karena index dari 0 bukan 1

	while (kiri < kanan) {
		cout << "Bandingkan indeks " << kiri << " ('" << teks[kiri] << "')"
			<< " dengan indeks " << kanan << " ('" << teks[kanan] << "')" << endl;
		kiri++;
		kanan--;
	}
	//perulangan kondisi selama variable kiri kurang dari kanan (nomor indexnya)
	//menampilkan "Bandingkan indeks 0 ('h') dengan indeks 3 ('o')"
	//kiri++ artinya index terus bertambah/increment tiap perulangan
	//kanan-- artinya index terus berkurang/decrement tiap perulangan
}

void arrayNestedLoopAndMinMax() {
	int angka[4] = { 10, 3, 25, 7 };
	int nilaiTerkecil = angka[0];
	int nilaiTerbesar = angka[0];
	//variable angka dengan tipe struktur array 

	for (int i = 0; i < 4; i++) {
		if (angka[i] < nilaiTerkecil) {
			nilaiTerkecil = angka[i];
		}
		if (angka[i] > nilaiTerbesar) {
			nilaiTerbesar = angka[i];
		}
	}

	cout << "Terkecil: " << nilaiTerkecil << endl;
	cout << "Terbesar: " << nilaiTerbesar << endl;

	for (int i = 0; i < 4; i++) {
		for (int j = i + 1; j < 4; j++) {
			cout << "Pasangan (" << angka[i] << ". " << angka[j] << ")" << endl;
		}
	}
}

void queueFifo() {
	queue<string> antrean;

	antrean.push("A");
	antrean.push("B");
	antrean.push("C");

	while (!antrean.empty()) {
		string depan = antrean.front();
		cout << "Keluar dari antrean: " << depan << endl;
		antrean.pop();
	}
}

void vectorAndStructuredElement() {
	vector<int> data = { 1,1,2,3,3,3,3,4,5,5 };
	vector<int> unique;

	for (int i = 0; i < data.size(); i++) {
		if (unique.empty() || unique.back() != data[i]) {
			unique.push_back(data[i]);
		}
	}

	cout << "Isi vector: ";
	for (int i = 0; i < data.size(); i++) {
		cout << data[i] << " ";
	}
	cout << endl;

	cout << "Isi vector unique: ";

	for (int i = 0; i < unique.size(); i++) {
		cout << unique[i] << " ";
	}
	cout << endl;
}

void mapAndPairedKeyValue() {
	int arr[7] = { 5,1,3,4,5,1,5 };
	map<int, int> frekuensi;

	for (int i = 0; i < 7; i++) {
		frekuensi[arr[i]]++;
	}

	map<int, int>::iterator it;
	for (it = frekuensi.begin(); it != frekuensi.end(); it++) {
		cout << "Key " << it->first << " -> Value " << it->second << endl;
	}
}

//palidrom task
void palidromTask() {
	string textInput;
	cin >> textInput;

	bool is_palidrom = true;
	int kiri = 0;
	int kanan = textInput.size() - 1;

	while (kiri < kanan) {
		if (textInput[kiri] != textInput[kanan]) {
			is_palidrom = false;
			break;
		}
		kiri++;
		kanan--;
	};

	if (is_palidrom == true) {
		cout << "Palidrom";
	}
	else {
		cout << "invalid";
	}
}

//2
void arrayNestedLoopTask() {
	int N;
	cin >> N;
	if (N < 2) {
		cout << "Minimal 2 angka" << endl;
		return;
	}

	vector<long long> angka(N);
	for (int i = 0; i < N; i++) {
		cin >> angka[i];
	}

	long long minSum = angka[0] + angka[1];
	long long maxSum = angka[0] + angka[1];

	for (int i = 0; i < N; i++) {
		for (int j = i + 1; j < N; j++) {
			long long jumlah = angka[i] + angka[j];
			if (jumlah < minSum) {
				minSum = jumlah;
			}
			if (jumlah > maxSum) {
				maxSum = jumlah;
			}
		}
	}

	cout << minSum << " " << maxSum << endl;
}

//3 binary
void binaryQueueTask() {
	int N;
	cin >> N;

	queue<string> antrean;
	antrean.push("1");

	// Ambil antrean terdepan, cetak, lalu masukkan kombinasi "0" dan "1"
	for (int i = 0; i < N; i++) {
		string sekarang = antrean.front();
		antrean.pop();

		cout << sekarang << " ";

		antrean.push(sekarang + "0");
		antrean.push(sekarang + "1");
	}
	cout << endl;
}

//4
void removeDuplicateSortedTask() {
	vector<int> v = { 1, 1, 2, 3, 3, 3, 4, 5, 5 };
	vector<int> hasil;

	// Karena v sudah terurut menaik, cukup cek beda dari elemen terakhir di hasil
	for (int i = 0; i < v.size(); i++) {
		if (hasil.empty() || hasil.back() != v[i]) {
			hasil.push_back(v[i]);
		}
	}

	for (int i = 0; i < hasil.size(); i++) {
		cout << hasil[i] << " ";
	}
	cout << endl;
}

//5
void mapFrequencyTask() {
	int N;
	cin >> N;

	vector<long long> arr(N);
	for (int i = 0; i < N; i++) {
		cin >> arr[i];
	}

	map<long long, int> frekuensi;
	for (int i = 0; i < N; i++) {
		frekuensi[arr[i]]++;
	}

	map<long long, int>::iterator it;
	for (it = frekuensi.begin(); it != frekuensi.end(); it++) {
		cout << it->first << " muncul " << it->second << " kali" << endl;
	}
}

int main()
{
	int option;
	cout << "Materi PPKD" << endl;
	cout << "1. Konsep dasar string & two pointers" << endl;
	cout << "2. Konsep dasar Array, Nested Loop, & Nilai Min/Max" << endl;
	cout << "3. Konsep FIFO QUEUE" << endl;
	cout << "4. Konsep vector dan elemen terstruktur" << endl;
	cout << "5. Konsep map & pasangan key-value" << endl;
	cout << "6. palidrom task" << endl;
	cout << "7. array nested loop task" << endl;
	cout << "8. binary task" << endl;
	cout << "9. remove duplicate task" << endl;
	cout << "10. count frequency task" << endl;
	cout << "20. Selesai" << endl;
	cout << "Pilih opsi" << "\n" << endl;

	cin >> option;
	cout << "\n";

	bool is_end = false;

	while (is_end == false) {
		if (option == 1) {
			//Konsep dasar string & two pointers
			stringAndTwoPointers();
			cout << endl;
			break;
		}
		else if (option == 2) {
			//Konsep dasar Array, Nested Loop, & Nilai Min/Max
			arrayNestedLoopAndMinMax();
			cout << endl;
			break;
		}
		else if (option == 3) {
			//Konsep FIFO QUEUE
			queueFifo();
			cout << endl;
			break;
		}
		else if (option == 4) {
			//Konsep vector dan elemen terstruktur
			vectorAndStructuredElement();
			cout << endl;
			break;
		}
		else if (option == 5) {
			//Konsep map & pasangan key-value
			mapAndPairedKeyValue();
			cout << endl;
			break;
		}
		else if (option == 6) {
			//task 1 palidrom
			palidromTask();
			cout << endl;
			break;
		}
		else if (option == 7) {
			//task 2
			arrayNestedLoopTask();
			cout << endl;
			break;
		}
		else if (option == 8) {
			//task 3
			binaryQueueTask();
			cout << endl;
			break;
		}
		else if (option == 9) {
			//task 3
			removeDuplicateSortedTask();
			cout << endl;
			break;
		}
		else if (option == 10) {
			//task 3
			mapFrequencyTask();
			cout << endl;
			break;
		}
		else if (option == 20) {
			cout << "Program berakhir" << endl;
			is_end = true;
			break;
		}
		else {
			cout << "Maaf invalid";
			break;
		}
	};

}
