#include<iostream>
#include<cstdio>

using namespace std;

const int maxfilas = 3;
const int maxcolumnas = 3;

void impresion(int arr[maxfilas][maxcolumnas]) {
	printf("LOS VALORES DE LA MATRIZ SON:\n");
	for (int a = 0; a < maxfilas; a++){
		for (int b = 0; b < maxcolumnas; b++) {
			cout << arr[a][b] << " ";
		}
	cout << endl;
	}
}

void captura_arreglo(int arr[maxfilas][maxcolumnas]) {
	for (int a = 0; a < maxfilas; a++) {
		for (int b = 0; b < maxcolumnas; b++) {
			printf("INGRESE EL VALOR DE LA POSICION[%d][%d]:\n", a + 1, b + 1);
			cin >> arr[a][b];
		}
	}
}

int main() {
	int arreglo_final[maxfilas][maxcolumnas];

	cout << "CAPTURA DE VALORES A UNA MATRIZ NxM\n\n";
	printf("ARREGLO BIDIMENSIONAL\n");

	captura_arreglo(arreglo_final);
	impresion(arreglo_final);

	return 0;
}