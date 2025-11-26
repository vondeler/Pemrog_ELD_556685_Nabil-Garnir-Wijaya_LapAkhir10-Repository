#include<iostream>
using namespace std;
const int s = 1000; 
int data[s], cari, nilai = 1, N = 1;
void sort(int data[], int s) {
for (int i = 0; i < s - 1; i++) {
for (int j = s - 1; j > i; j--) {
if (data[j] < data[j - 1]) {
swap(data[j], data[j - 1]);
}
}
}
}
int cari_biner(int data[], int s, int cari) {
int a, b, t, langkah;
bool ketemu;
a = 0; b = s - 1;
langkah = 0;
ketemu = false;
do {
t = (a + b) / 2;
if (data[t] == cari) {
ketemu = true;
} else {
if (data[t] > cari) {
b = t - 1;
} else {
a = t + 1;
}
}
langkah++;
} while ((a <= b) && !(ketemu));

return ketemu ? langkah : -1 * langkah;
}
int main(){
		for(int i = 0; i < s;i++){
		data[i]=nilai+(-1*(N%30-N%4));
		nilai++;
		N++;
		if(i==(s-1)){
		data[i] = 1234321;
	
	}
	if (data[i]<1){
			data[i]=1;
		}
	}
	sort(data,s);
	cout<<"Anda ingin Mencari Angka Berapa? "<<endl;
	cin>>cari;
	cout<<"Data ketemu pada langkah ke-"<<cari_biner(data,s,cari);
	
	
}

