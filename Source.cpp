#include <iostream>
using namespace std;

class stack {
private:
	string pages[100];
	int top;
public:
	stack() {
		top = -1;

	}
	bool is_full() {
		return top == 99;
	}
	void push(string page) {
		if (is_full())
			cout << "History is full\n";
		else {
			top++;
			pages[top] = page;
		}
	}
	bool is_empty() {
		if (top == -1) {
			return true;
		}
		return false;
	}
	string pop() {
		top--;
		string current = pages[top];
		return  current;
		
	}

};
int main() {
	int option;
	string current_page = "home";
	stack s;
	while (true) {
		cout << "=======================\n";
		cout << "Choose an option\n";
		cout << "1) Visit Page\n";
		cout << "2) Back\n";
		cout << "3) Current Page\n";
		cout << "4) Exit\n";
		cin >> option;
		string page;
		switch (option) {
		case 1:
			cout << "Enter page name to vist: \n";
			cin >> page;
			s.push(page);
			current_page = page;
			break;
		case 2:
			if (s.is_empty())
				current_page = "Home";
			else
				current_page = s.pop();
			cout << "You are now in page: " << current_page << '\n';
			break;
		case 3:
			cout << "Your current page now is " << current_page << '\n';
			break;
		case 4:
			cout << "See You Soon\n";
			return 0;
		default:
			cout << "Invalid Option\n";
		}
	}
	return 0;
}