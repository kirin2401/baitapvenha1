// baitapvenha.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    // Bài 2: viết chương trình nhập 2 số nguyên dương a bà b, và cho biết kết quả chia lấy phần nguyên và phân dư của a với b
	int a, b;
	cout << ": Nhap 2 so nguyen duong a va b: "<< endl;
	cin >> a >> b;
	int phandu, phannguyen;
	phannguyen = a / b;
	phandu = a % b;
	cout << "Ket qua chia lay phan nguyen: " << phannguyen << endl;
	cout << "Ket qua chia lay phan du: " << phandu << endl;
	
	//bài 3 
	int n;
	cout << "Nhap so nguyen duong n: " << endl;
	cin >> n;
	int phandu1, phannguyen1,phantong1;
	phandu1 = n % 10;
	phannguyen1 = n / 10;
	phantong1 = phandu1 + phannguyen1;
	cout << "Ket qua: " << phantong1 << endl;

	//bài 4 viét chương trình đổi giờ, phút thành giây
	int gio, phut;
	cout << "Nhap so gio: " << endl;
	cin >> gio;
	cout << "Nhap so phut: " << endl;
	cin >> phut;
	int giay;
	giay = gio * 3600 + phut * 60;
	cout << "Ket qua: " << giay << endl;
	//bài 5 viết chương trình nhập 4 số nguyên a b c d, tính giá trị trung bình của chúng 
	int a1, b1, c1, d1;
	cout << "Nhap 4 so nguyen a b c d: " << endl;
	cin >> a1 >> b1 >> c1 >> d1;
	int trungbinh;
	trungbinh = (a1 + b1 + c1 + d1) / 4;
	cout << "Ket qua: " << trungbinh << endl;

}


