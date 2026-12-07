// Erinn Aemery A. Pineda
// 8 - Adelfa
// Computer Science 2 Exercise 7

#include <iostream>
using namespace std;

int main ()
{
	//INPUT OF LIST SIZE
	int length;
	cout << "Enter list size: ";
	cin >> length;
	
	//INPUT OF THE NUMBERS
	int list[length];
	cout << "Enter " << length << " numbers: ";
	
	for (int i=0; i<length; i++)
		cin >> list[i];
	
	int index, smallest_num, loc, temp;
	for (index=0; index<length; index++){
		smallest_num = index;
		for (loc=index+1; loc<length; loc++)
			if (list[loc] < list [smallest_num])
				smallest_num=loc;
				
		temp = list[smallest_num];
		list[smallest_num] = list[index];
		list[index]=temp;
		cout << index+1 << ": "; //INDICATES THE NO. OF TIMES NEEDED TO SORT THE NUMBERS
		
		for (int i=0; i<length; i++)
		cout << list[i] << " ";	//OUTPUT OF THE NUMBERS
		cout << endl;	
	}
	return 0;
}
