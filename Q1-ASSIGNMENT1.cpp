#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main() {
	cout << " The messed up Menu, Before:" << endl;
	cout << endl;
	string** menu = NULL;
	int mRowZ = 0;//rows
	int nColumZ = 0;//columns
	nColumZ = 8;
	string Category[3][1] = {
		{"Main Course"},
		{"Dessert"},
		{"Appetizer"}
	};
	int CategoryRow = 3;
	int CategoryColumn = 1;
	string** DynamicCategory;//pointer of the array category
	//kinda transforming a static array to dynamic array
	DynamicCategory = new string * [CategoryRow];
	for (int i = 0; i < CategoryRow; i++) {
		*(DynamicCategory + i) = new string[CategoryColumn];
		for (int j = 0; j < CategoryColumn; j++) {
			*(*(DynamicCategory + i) + j) = *(*(Category + i) + j);
		}
	}
	string line;
	ifstream fin;
	fin.open("Menu.txt");
	while (getline(fin, line)) {
		mRowZ++;//yaahan rows ka numbr calculate hoga 
	}
	fin.close();
	cout << " The Total options were: " << mRowZ << endl;//rowz
	cout << " The itemz in total : " << nColumZ << endl;//columnz
	cout << endl;
	menu = new string * [mRowZ];
	for (int i = 0; i < mRowZ; i++) {
		*(menu + i) = new string[nColumZ];
	}
	fin.open("Menu.txt");
	for (int i = 0; i < mRowZ; i++) {
		for (int j = 0; j < nColumZ; j++) {
			if (j == nColumZ - 1)
				getline(fin, *(*(menu + i) + j));
			else
				getline(fin, *(*(menu + i) + j), ',');
		}
	}
	fin.close();
	for (int i = 0; i < mRowZ; i++) {
		for (int j = 0; j < nColumZ; j++) {
			cout << *(*(menu + i) + j) << " ";
		}
	}
	cout << endl;
	//here i am going to create the new 2D dynamic array
	//which is going to store the very data of the previous
	//array
	string** menuptr;
	menuptr = new string * [mRowZ];
	for (int i = 0; i < mRowZ; i++) {
		*(menuptr + i) = new string[nColumZ];
	}
	cout << " Storing and Safeguarding the data! :" << endl;
	cout << endl;
	for (int i = 0; i < mRowZ; i++) {
		for (int j = 0; j < nColumZ; j++) {
			*(*(menuptr + i) + j) = *(*(menu + i) + j);
			cout << *(*(menuptr + i) + j) << " ";
		}
		cout << endl;
	}
	cout << " The Categories are:" << endl;
	for (int i = 0; i < CategoryRow; i++) {
		for (int j = 0; j < CategoryColumn; j++) {
			cout << *(*(DynamicCategory + i) + j);
		}
		cout << endl;
	}
	string CusineZ[8][1] = {
		{"Experimental-Blue"},
		{"Experimental"},
		{"Mexican-Street"},
		{"American-BBQ"},
		{"Mexican"},
		{"Fusion"},
		{"American"},
		{"Experimental-Fusion"},
	};
	int CusineRow = 8;
	int CusineColumn = 1;
	string** DynamicCusine;//pointer of the array category
	//kinda transforming a static array to dynamic array
	DynamicCusine = new string * [CusineRow];
	for (int i = 0; i < CusineRow; i++) {
		*(DynamicCusine + i) = new string[CusineColumn];
		for (int j = 0; j < CusineColumn; j++) {
			*(*(DynamicCusine + i) + j) = *(*(CusineZ + i) + j);
		}
	}
	cout << endl;
	cout << " The Cusines are:" << endl;
	for (int i = 0; i < CusineRow; i++) {
		for (int j = 0; j < CusineColumn; j++) {
			cout << *(*(DynamicCusine + i) + j) << " ";
		}
		cout << endl;
	}
	string FoodZ[12][1] = {
		{"Crystal Burger"},
		{"Blue Ice Pops"},
		{"Sloppy Nachos"},
		{"Smoked Ribs"},
		{"Churros"},
		{"Blue Meth Fries"},
	{ "Classic Cheeseburger"},
		{"Blue Velvet Cake"},
	{ "Guacamole Supreme "},
	{ "Meth Glazed Chicken"},
		{"Apple Pie"},
	{ "Blue Cheese Bombs"},
	};
	int FoodZRow = 12;
	int FoodZColumn = 1;
	string** DynamicFoodZ;//pointer of the array category
	//kinda transforming a static array to dynamic array
	DynamicFoodZ = new string * [FoodZColumn];
	for (int i = 0; i < FoodZRow; i++) {
		*(DynamicFoodZ + i) = new string[FoodZRow];
		for (int j = 0; j < FoodZColumn; j++) {
			*(*(DynamicFoodZ + i) + j) = *(*(FoodZ + i) + j);
		}
	}
	string PriceZ[12][1] = {
		{"1500"},
		{"350"},
		{"400"},
		{"1200"},
		{"250"},
		{"600"},
		{"800"},
		{"450"},
		{"300"},
		{"1100"},
		{"280"},
		{"500"}
	};
	int PriceZRow = 12;
	int PriceZColumn = 1;
	string** DynamicPriceZ;
	DynamicPriceZ = new string * [PriceZRow];
	for (int i = 0; i < PriceZRow; i++) {
		*(DynamicPriceZ + i) = new string[PriceZColumn];
		for (int j = 0; j < PriceZColumn; j++) {
			*(*(DynamicPriceZ + i) + j) = *(*(PriceZ + i) + j);
		}
	}
	string ResturantZ[8][1] = {
		{"Heisenberg Kitchen"},
		{"Pinkman Treats"},
		{"Sauls Shady Snacks"},
		{"Schrader Grill"},
		{"Los Pollos Hermanos"},
		{"Vamonos Tacos"},
		{"Albuquerque Diner"},
		{"Pollos Fusion Lab"}
	};
	int ResturantZRow = 8;
	int ResturantZColumn = 1;
	string** DynamicResturantZ;
	DynamicResturantZ = new string * [ResturantZRow];
	for (int i = 0; i < ResturantZRow; i++) {
		*(DynamicResturantZ + i) = new string[ResturantZColumn];
		for (int j = 0; j < ResturantZColumn; j++) {
			*(*(DynamicResturantZ + i) + j) = *(*(ResturantZ + i) + j);
		}
	}
	string CalorieZ[10][1] = {
		{"1800"},
		{"500"},
		{"700"},
		{"1400"},
		{"500"},
		{"950"},
		{"700"},
		{"400"},
		{"1300"},
		{"650"}
	};
	int  CalorieZRow = 10;
	int  CalorieZColumn = 1;
	string** DynamicCalorieZ;
	DynamicCalorieZ = new string * [CalorieZRow];
	for (int i = 0; i < CalorieZRow; i++) {
		*(DynamicCalorieZ + i) = new string[CalorieZColumn];
		for (int j = 0; j < CalorieZColumn; j++) {
			*(*(DynamicCalorieZ + i) + j) = *(*(CalorieZ + i) + j);
		}
	}
	//now  i am going for the sortion of the messed up array:
	//from here all the arrays i have creayed above, which i transformed
	//all of them into a duynamic 2D array fro earlier of them were all
	//static now i am going to perform the arrangement of the messed original array
//now i am going for the sortion of the messed up array:
	for (int i = 0; i < mRowZ; i++) {
		if (i < 8)
			*(*(menuptr + i) + 0) = *(*(DynamicCusine + i) + 0);
		else
			*(*(menuptr + i) + 0) = "No Cousine";
		if (i < 8)
			*(*(menuptr + i) + 1) = *(*(DynamicResturantZ + i) + 0);
		else
			*(*(menuptr + i) + 1) = "No Resturant";
		*(*(menuptr + i) + 2) = *(*(DynamicCategory + (i % 3)) + 0);//as we have jumped from 3
		//categories of the cusines
		if (i < 12)
			*(*(menuptr + i) + 3) = *(*(DynamicPriceZ + i) + 0);
		else
			*(*(menuptr + i) + 3) = "No Price";
		if (i < 12)
			*(*(menuptr + i) + 4) = *(*(FoodZ + i) + 0);
		else// i have mentioned everything which was not mentioned in the text
			//file originaly as no..the name of the thing 
			*(*(menuptr + i) + 4) = "No Food";
		if (i < 10)
			*(*(menuptr + i) + 5) = *(*(DynamicCalorieZ + i) + 0);
		else
			*(*(menuptr + i) + 5) = "No Calori label";
		//now i am going to do the final printing!!!
		cout << *(*(menuptr + i) + 0) << " | ";
		cout << *(*(menuptr + i) + 1) << " | ";
		cout << *(*(menuptr + i) + 2) << " | ";
		cout << *(*(menuptr + i) + 3) << " | ";
		cout << *(*(menuptr + i) + 4) << " | ";
		cout << *(*(menuptr + i) + 5) << endl;
	}
	//now finallyy i am going to work on the menu that the user which he has
	//seen in the above noew for this:
	string Target;
	cout << "          Now! from above          " << endl;
	cout << "Please enter Cousine Type you Desire!" << endl;
	cin >> Target;
	bool milgya = false;//will remain false until and unless
	//the desire dish the user wants is not in the menu
	//but will become true if dish is in the menu!
	for (int i = 0; i < mRowZ; i++) {
		if (*(*(menuptr + i) + 0) == Target) {
			cout << *(*(menuptr + i) + 0) << " | ";
			cout << *(*(menuptr + i) + 1) << " | ";
			cout << *(*(menuptr + i) + 2) << " | ";
			cout << *(*(menuptr + i) + 3) << " | ";
			cout << *(*(menuptr + i) + 4) << " | ";
			cout << *(*(menuptr + i) + 5) << endl;
			milgya = true;//if dish is in menu then will become true
		}
	}
	//for a condition where the dish the user want is not in the menu then here the 
	//bool will be false and i am writting it outside the loop because if i write it inside
	//the loop then multiple copies of it will get printed 
	if (!milgya) {
		cout << " Sorry the dish you want is not available, go somewhere else!!" << endl;
	}
	//now i am going to export this data to a new file:
	ofstream fout("FinalyMenuIsSorted.txt");
	for (int i = 0; i < mRowZ; i++) {
		for (int j = 0; j < nColumZ; j++)
			fout << *(*(menuptr + i) + j) << ", ";
		fout << endl;
	}
	fout.close();
	//now deleting:
	//ending lol:
	for (int i = 0; i < mRowZ; i++)
		delete[] menu[i];//deleting the pointer beacuse i dont want 
	delete[] menu;

	for (int i = 0; i < mRowZ; i++)
		delete[] menuptr[i];
	delete[] menuptr;//deleting the main ptr in which i have been performing the whole
	//functionZZZ lol
	menuptr = nullptr;//null karna zaraooro hai warn aprogra crash horha hai
	return 0;
}
