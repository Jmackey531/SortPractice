#include <iostream>
#include <algorithm>
#include "sort.h"

using namespace std;
using namespace sorting;

int main()
{
	cout << "Sort Demo Program\n\n";

	//Sorting intergers
	vector<int> nums {5,13,6,32,15,23,35};

	cout << "Original numbers: ";
	displayVector(nums);

	// default sor algorithm
	sort(nums.begin(), nums.end());
	cout << "Sorted ascending: ";
	displayVector(nums);

	//sort using custom function
	sort(nums.begin(), nums.end(),sortDescending);
	cout << "Sorted descending: ";
	displayVector(nums);

	cout << "\n";
	//Sorting Strings
	vector<string> words {"apple", "kiwi", "banana", "pear", "grape"};

	cout << "Original words: ";
	displayVector(words);

	// sort alphabetical
	sort(words.begin(), words.end());
	cout << "Original words: ";
	displayVector(words);

	//sort by word length (functor)
	sort(words.begin(), words.end(), SortByLength());
	cout << "Sorted by length: ";
	displayVector(words);

	// reverse alphabetical wrd using lambda expression
	sort(words.begin(), words.end(),
		[](const string& a, const string& b){
			return a > b;
		}
	);

	cout << "Reversed alphabetic order ";
	displayVector(words);

	// sort vectory with pairs (fruits with prices)
	vector<pair<string, double> > fruits {
		{"banana",1.99},
		{"apple", 21.29},
		{"pear", 11.49},
		{"kiwi", 32.00}
	};

	cout << "Original fruit pairs: ";
	for (auto& f : fruits){
		cout << "(" << f.first << ", " <<f.second << ") ";
	}
	cout << endl;

	// sort by price (or second value) lambda
	sort(fruits.begin(), fruits.end(),
		[](auto& priceA, auto& priceB){
			return priceA.second < priceB.second;
		}
	);
	cout << "Sorted  by price: ";
	for (auto& f: fruits){
		cout << "(" << f.first << ", " <<f.second << ") ";
	}
}
