#include <iostream>
using namespace std;

class BankAccount {
public:
	BankAccount() {
		name = "new account";
		pBalance = new double(0);
	}
	~BankAccount() {
		delete pBalance;
	}
	BankAccount(const BankAccount& otherBankAccount) {
		name = otherBankAccount.name;
		pBalance = new double(*otherBankAccount.pBalance);
	}
	void deposit(double amount) {
		*pBalance += amount;
	}
	void withdraw(double amount) {
		*pBalance -= amount;
	}
	void print() {
		cout << "Name of account holder: " << name << endl;
		cout << "Balance: " << pBalance << endl << endl;
	}
	void setName(string n) {
		name = n;
	}
private:
	string name;
	double * pBalance;
};

int main() {
	BankAccount account;
	account.print();
	account.setName("Trey");
	account.deposit(50);
	account.print();
	account.withdraw(90);
	account.print();

	cout << "New account details --" << endl;
	BankAccount new_account(account);
	new_account.print();

	return 0;
}