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
int cari_sekuensial(int data[], int s, int cari) {
bool ketemu;
int i = 0;

ketemu = false;
while ((i < s) && !(ketemu)) {
ketemu = (data[i] == cari);
i++;
}

if (ketemu) {
return i;
} else {
return -1 * i;
}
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
	cout<<"Data yang anda cari ditemukan pada langkah ke-"<<cari_sekuensial(data,s,cari);
	
	
}
