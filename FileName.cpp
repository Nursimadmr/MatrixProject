#include<iostream>
#include<ctime>
using namespace std;
int** MatrisiOlustur(int, int);
void MatrisiDoldur(int**, int, int);
void MatrisiEkranaYazdir(int**, int, int);
void MatrisiSil(int**, int);
bool MatristeSayiVarMi(int**, int, int, int);
int main()
{
	int satir = 0, sutun = 0;
	cout << "Satir ve sutun sayisini giriniz: ";
	cin >> satir >> sutun;
	int** matris = MatrisiOlustur(satir, sutun);
	MatrisiDoldur(matris, satir, sutun);
	MatrisiEkranaYazdir(matris, satir, sutun);
	MatrisiSil(matris, satir);
	return 0;
}
int** MatrisiOlustur(int satir, int sutun)
{
	int** matris = new int* [satir];
	for (int i = 0; i < satir; i++)
		matris[i] = new int[sutun];
	return matris;
}
bool MatristeSayiVarMi(int** matris, int satir, int sutun, int sayi)
{
	for (int i = 0; i < satir; i++)
		for (int j = 0; j < sutun; j++)
			if (matris[i][j] == sayi)
				return false;
	return true;
}
void MatrisiDoldur(int** matris, int satir, int sutun)
{
	srand(time(0));
	for (int i = 0; i < satir; i++)
		for (int j = 0; j < sutun; j++)
		{
			int sayi;
			do
			{
				sayi = rand() % 100 + 1;
			} while (!MatristeSayiVarMi(matris, satir, sutun, sayi));
			matris[i][j] = sayi;
		}
}
void MatrisiEkranaYazdir(int** matris, int satir, int sutun)
{
	for (int i = 0; i < satir; i++)
	{
		for (int j = 0; j < sutun; j++)
			cout << matris[i][j] << " ";
		cout << endl;
	}
}
void MatrisiSil(int** matris, int satir)
{
	for (int i = 0; i < satir; i++)
		delete[] matris[i];
	delete[] matris;
}