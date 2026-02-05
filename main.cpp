#include<iostream>
#include <cstring>
using namespace std;
void BinaryToDecimal(char arr[30]){
	int result = 0;
	cout<<"Enter Binary Number "<<endl;
	cin>>arr;
	for(int i = 0; arr[i] != '\0';i++){
		if(arr[i] != '0' && arr[i] != '1'){
			cout<<"Please Enter Binary Number "<<endl;
			return;
		}
	}
	 for(int i = 0; arr[i] != '\0'; i++){
        result = result * 2 + (arr[i] - '0');
    }
	cout<<"You Entered : "<<arr<<endl;
	cout<<"Decimal : =  "<<result;
}


void DecimalToBinary(char arr[30]){
	int num;
	cout<<"Enter Decimal Number :"<<endl;
	cin>>num;
	int binary[30];
	int i = 0;
	
	while(num > 0){
		binary[i] = num % 2;
		num = num / 2;
		i++;
	}
	cout<<"Binary : ";
	for(int j = i -1;j >= 0;j--){
		cout<<binary[j];
	}
	
	
}

int main(){
	char number[30];
	int option = 0;
	while(true){
		cout<<"\n\n\t Decimal TO Binary and Binary To Decimal Converter \n\n "<<endl;
		cout<<" Choose The Option Below: \n"<<endl;
		cout<<" 1) Binary To Decimal "<<endl;
		cout<<" 2) Decimal To Binary "<<endl;
		cout<<" 3) Exit "<<endl;
		cin>>option;
		if(option == 1){
			BinaryToDecimal(number);
		}else if(option == 2){
			
			DecimalToBinary(number);
		}else if(option == 3){
		 cout << "Exiting program..." << endl;
        break;  
		}else{
		cout << "Invalid option, try again!" << endl;
		}
	}

	
	return 0;
}
