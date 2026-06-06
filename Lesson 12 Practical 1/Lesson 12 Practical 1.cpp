#include <iostream>
#include <Windows.h>

using namespace std;

void replaceSpaces(char str[]);

void countSymbols(char str[]);

int countWords(char str[]);

bool isPalindrome(char str[]);

int mystrlen(const char* str);

char* mystrcpy(char* str1, const char* str2);

char* mystrcat(char* str1, const char* str2);

char* mystrchr(char* str, char s);

char* mystrstr(char* str1, char* str2);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Задание 1
	//Дан рядок символів.
	//Замінити в ньому всі пробіли на табуляції.

	char str1[255] = "Hello world test string";

	cout << "Задание 1\n";

	cout << "Строка до замены:\n";
	cout << str1 << '\n';

	replaceSpaces(str1);

	cout << "Строка после замены:\n";
	cout << str1 << "\n\n";


	// Задание 2
	//Визначити кількість літер, цифр та інших символів.


	char str2[255] = "Hello123!!!";

	cout << "Задание 2\n";

	cout << "Строка:\n";
	cout << str2 << '\n';

	countSymbols(str2);

	cout << '\n';


	// Задание 3
	//Підрахувати кількість слів у введеному реченні.


	char str3[255] = "Hello world my good";

	cout << "Задание 3\n";

	cout << "Строка:\n";
	cout << str3 << '\n';

	cout << "Количество слов: ";
	cout << countWords(str3) << "\n\n";


	// Задание 4
	//Перевірити чи є рядок паліндромом.


	char str4[255] = "level";

	cout << "Задание 4\n";

	cout << "Строка:\n";
	cout << str4 << '\n';

	if (isPalindrome(str4)) {
		cout << "Строка является палиндромом\n";
	}
	else {
		cout << "Строка не является палиндромом\n";
	}

	cout << '\n';


	// Задание 5
	//Библиотека функций.

	cout << "Задание 5\n";

	char text1[255] = "Hello";
	char text2[255] = "World";

	cout << "mystrlen: ";
	cout << mystrlen(text1) << '\n';

	char copy[255];

	mystrcpy(copy, text1);

	cout << "mystrcpy: ";
	cout << copy << '\n';

	mystrcat(text1, text2);

	cout << "mystrcat: ";
	cout << text1 << '\n';

	char search[] = "Hello";

	char* symbol = mystrchr(search, 'l');

	if (symbol != 0) {
		cout << "mystrchr: ";
		cout << symbol << '\n';
	}
	else {
		cout << "Символ не найден\n";
	}

	char line1[] = "Hello world";
	char line2[] = "world";

	char* word = mystrstr(line1, line2);

	if (word != 0) {
		cout << "mystrstr: ";
		cout << word << '\n';
	}
	else {
		cout << "Подстрока не найдена\n";
	}

}

void replaceSpaces(char str[]) {

	for (int i = 0; str[i] != '\0'; i++) {

		if (str[i] == ' ') {
			str[i] = '\t';
		}
	}
}

void countSymbols(char str[]) {

	int letters = 0;
	int digits = 0;
	int others = 0;

	for (int i = 0; str[i] != '\0'; i++) {

		if ((str[i] >= 'A' && str[i] <= 'Z') ||
			(str[i] >= 'a' && str[i] <= 'z')) {

			letters++;
		}

		else if (str[i] >= '0' && str[i] <= '9') {

			digits++;
		}

		else {

			others++;
		}
	}

	cout << "Букв: " << letters << '\n';
	cout << "Цифр: " << digits << '\n';
	cout << "Других символов: " << others << '\n';
}

int countWords(char str[]) {

	int count = 0;

	for (int i = 0; str[i] != '\0'; i++) {

		if (str[i] != ' ' &&
			(i == 0 || str[i - 1] == ' ')) {

			count++;
		}
	}

	return count;
}

bool isPalindrome(char str[]) {

	int left = 0;
	int right = mystrlen(str) - 1;

	while (left < right) {

		if (str[left] != str[right]) {
			return false;
		}

		left++;
		right--;
	}

	return true;
}

int mystrlen(const char* str) {

	int count = 0;

	for (int i = 0; str[i] != '\0'; i++) {
		count++;
	}

	return count;
}

char* mystrcpy(char* str1, const char* str2) {

	int i = 0;

	for (; str2[i] != '\0'; i++) {
		str1[i] = str2[i];
	}

	str1[i] = '\0';

	return str1;
}

char* mystrcat(char* str1, const char* str2) {

	int length = mystrlen(str1);

	int i = 0;

	for (; str2[i] != '\0'; i++) {
		str1[length + i] = str2[i];
	}

	str1[length + i] = '\0';

	return str1;
}

char* mystrchr(char* str, char s) {

	for (int i = 0; str[i] != '\0'; i++) {

		if (str[i] == s) {
			return &str[i];
		}
	}

	return 0;
}

char* mystrstr(char* str1, char* str2) {

	for (int i = 0; str1[i] != '\0'; i++) {

		int j = 0;

		while (str2[j] != '\0' &&
			str1[i + j] == str2[j]) {

			j++;
		}

		if (str2[j] == '\0') {
			return &str1[i];
		}
	}

	return 0;
}