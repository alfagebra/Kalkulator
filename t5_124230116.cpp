#include <iostream>
#include <iomanip>
#include <string>
#include <math.h>
using namespace std;

double last_riwayat = 0; 
string riwayat = "Kosong";

void tambah(double &bil1, double &bil2)
{	
	system("cls");
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	cout<<endl;
	cout<<"PENJUMLAHAN"<<endl; 
	cout<<"\nMasukkan 2 Bilangan :"<<endl;
	cout<<"Bil. 1 = ";
	cin>>bil1;
	cout<<"Bil. 2 = ";
	cin>>bil2; 
	cout<<"\nHasil = "<<bil1+bil2<<endl;
	cout<<endl;
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	riwayat = to_string(bil1) + "+" + to_string(bil2);
	last_riwayat = bil1+bil2;
	cout<<endl;
}

void kurang(double &bil1, double &bil2)
{	
	system("cls");
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	cout<<endl;
	cout<<"PENGURANGAN"<<endl; 
	cout<<"\nMasukkan 2 Bilangan :"<<endl;
	cout<<"Bil. 1 = ";
	cin>>bil1;
	cout<<"Bil. 2 = ";
	cin>>bil2; 
	cout<<"\nHasil = "<<bil1-bil2<<endl;
	cout<<endl;
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	riwayat = to_string (bil1) + "-" + to_string (bil2);
	last_riwayat = bil1-bil2;
	cout<<endl;
}

void kali(double &bil1, double &bil2)
{	
	system("cls");
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	cout<<endl;
	cout<<"PERKALIAN"<<endl; 
	cout<<"\nMasukkan 2 Bilangan :"<<endl;
	cout<<"Bil. 1 = ";
	cin>>bil1;
	cout<<"Bil. 2 = ";
	cin>>bil2; 
	cout<<"\nHasil = "<<bil1*bil2<<endl;
	cout<<endl;
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	riwayat = to_string (bil1) + "*" + to_string (bil2);
	last_riwayat = bil1*bil2;
	cout<<endl;
}	

void bagi(double &bil1, double &bil2)
{	
	system("cls");
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	cout<<endl;
	cout<<"PEMBAGIAN"<<endl; 
	cout<<"\nMasukkan 2 Bilangan :"<<endl;
	cout<<"Bil. 1 = ";
	cin>>bil1;
	cout<<"Bil. 2 = ";
	cin>>bil2; 
	cout<<"\nHasil = "<<bil1/bil2<<endl;
	cout<<endl;
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	riwayat = to_string (bil1) + "/" + to_string (bil2);
	last_riwayat = bil1/bil2;
	cout<<endl;
}

void perpangkatan(double &bilangan, double &pangkat)
{	
	int total = 1;
	system("cls");
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	cout<<endl;
	cout<<"PERPANGKATAN"<<endl; 
	cout<<"\nMasukkan 2 Bilangan :"<<endl;
	cout<<"Bilangan = ";
	cin>>bilangan;
	cout<<"Pangkat = ";
	cin>>pangkat; 
	for (int i = 1; i <= pangkat; i++)
	{
		total = total*bilangan;
	}
	cout<<"\nHasil = "<<total<<endl;
	cout<<endl;
	cout<<setfill('-')<<setw(48)<<'-'<<endl;
	riwayat = to_string (bilangan) + "^" + to_string (pangkat);
	last_riwayat = total;
	cout<<endl;
}

double deret(double n);
double aritmatika(double n, double a, double b);
double geometri(double n, double a, double r);

int main()
{	int pilih;
	char loop;
	do{
		double bil1, bil2, n, a, b, r, bilangan, pangkat;
		cout<<setfill('=')<<setw(48)<<'='<<endl;
		cout<<"\t\t   KALKULATOR \t\t"<<endl;
		cout<<setfill('=')<<setw(48)<<'='<<endl;
		cout<<"Riwayat (Ans) = "<<last_riwayat<<" ( "<<riwayat<<" ) "<<endl;
		cout<<endl;
		cout<<"MENU :"<<endl;
	
		cout<<"1. Penjumlahan (+)"<<endl;
		cout<<"2. Pengurangan (-)"<<endl;
		cout<<"3. Perkalian (*)"<<endl;
		cout<<"4. Pembagian (/)"<<endl;
		cout<<"5. Perpangkatan (^)"<<endl;
		cout<<"6. Deret Bilangan (n*n+1)"<<endl;
		cout<<"7. Deret Aritmatika"<<endl;
		cout<<"8. Deret Geometri"<<endl;
		cout<<"0. Keluar"<<endl;
		cout<<"Pilih no : ";
		cin>>pilih;
	
		switch(pilih){
			case 1 :
				tambah(bil1,bil2);
				break;
			case 2 :
				kurang(bil1,bil2);
				break;
			case 3 :
				kali(bil1,bil2);
				break;
			case 4:
				bagi(bil1,bil2);
				break;
			case 5 :
				perpangkatan(bilangan,pangkat);
				break;
			case 6 :
				system("cls");
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				cout<<"DERET BILANGAN"<<endl;
				cout<<"\nMasukkan Panjang Deret :"<<endl;
				cout<<"n = ";
				cin>>n;
				cout<<endl;
				cout<<"Deret ("<<n<<") = ";
				for (int i = n; i > 0; i--)
				{
					if (i == 1)
						cout << i*i+1;
					else
						cout << i*i+1 << " + ";
				}
				cout<<"\nHasil = "<<deret(n)<<endl;
				cout<<endl;
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				riwayat = "Sn Deret Bilangan (n*n+1)";
				last_riwayat = deret(n);
				cout<<endl;
				break;
			case 7 :
				system("cls");
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				cout<<"DERET ARITMATIKA"<<endl;
				cout<<"\nMasukkan 3 Bilangan :"<<endl;
				cout<<"n = "; cin>>n;
				cout<<"a = "; cin>>a;
				cout<<"b = "; cin>>b;
				cout<<endl;
				cout<<"Deret ("<<n<<") = ";
				for (int i = n; i > 0; i--)
				{
					if (i == 1)
						cout << a;
					else
						cout << a+(i-1)*b << " + ";
				}
				cout<<"\nHasil = "<<aritmatika(n,a,b)<<endl;
				cout<<endl;
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				riwayat = "Sn Aritmatika";
				last_riwayat = aritmatika(n,a,b);
				cout<<endl;
				break;
			case 8 :
				system("cls");
				r=2;
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				cout<<"DERET GEOMETRI"<<endl;
				cout<<"\nMasukkan 2 Bilangan :"<<endl;
				cout<<"n = "; cin>>n;
				cout<<"a = "; cin>>a;
				cout<<"r = "<<r<<endl;
				cout<<endl;
				cout<<"S("<<n<<")"<<"\n= ";
				if(r>1){
					cout<<a<<" * "<<"("<<r<<"^"<<n<<" - "<<"1"<<")"<<"/"<<"("<<r<<"-"<<"1"<<")"<<endl;
					cout<<"= "<<a<<" * "<<(pow(r,n)-1)<<" / "<<r-1<<endl;
				}else{
					cout<<a<<" * "<<"("<<"1"<<" - "<<r<<"^"<<n<<")"<<"/"<<"("<<"1"<<"-"<<r<<")"<<endl;
					cout<<"= "<<a<<" * "<<(1-pow(r,n))<<" / "<<1-r<<endl;
				}
				cout<<"\nHasil = "<<geometri(n,a,r)<<endl;
				cout<<endl;
				cout<<setfill('-')<<setw(48)<<'-'<<endl;
				riwayat = "Sn Geometri";
				last_riwayat = geometri(n,a,r);
				cout<<endl;
				break;
			case 0 :
				system("cls"); 
				cout<<setfill('=')<<setw(48)<<'='<<endl;
				cout<<"Terima kasih telah menggunakan kalkulator ini :)"<<endl;
				cout<<endl;
				cout<<"Salam"<<endl;
				cout<<setfill('=')<<setw(48)<<'='<<endl;
				exit(0);
				break;
			default :
				system("cls");
				cout<<setfill('=')<<setw(48)<<'='<<endl;
				cout<<"Pilihan tidak tersedia"<<endl;
				cout<<setfill('=')<<setw(48)<<'='<<endl;
				cout<<endl;
				break;
		}
			cout<<"9. Kembali"<<endl;
			cout<<"0. Keluar"<<endl;
			cout<<"Pilih No : ";
			cin>>loop;
			system("cls");
	}while(loop == '9' );
	system("cls"); 
	cout<<setfill('=')<<setw(48)<<'='<<endl;
	cout<<"Terima kasih telah menggunakan kalkulator ini :)"<<endl;
	cout<<endl;
	cout<<"Salam"<<endl;
	cout<<setfill('=')<<setw(48)<<'='<<endl;
	exit(0);
}

double deret(double n)
{
	if(n==1)
		return  1*1+1;
	else
		return  (n*n+1)+(deret(n-1));
	
}
double aritmatika(double n, double a, double b)
{	
	return (n*(2*a+(n-1)*b))/2;
	if(n==1){
		return  a;
	}else{
		return  (a+(n-1)*b)+(aritmatika(n,a,b) - 1);
	}
}
double geometri(double n, double a, double r)
{
	if(r>1){
		return (a*(pow(r,n)-1))/(r-1);
	}else{
		return (a*(1-pow(r,n)))/(1-r);
	}
}
