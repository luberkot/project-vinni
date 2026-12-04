/* Котов, Серёгин, Соколов 202-ИС-25, время работы - около 2 часов*/
#include <stdio.h>
#include <locale.h>
#include "func.h"
#include "salary.h"
#include "workers.h"
#define WORK 3 // в библиотеке работают 3 сотрудника
#define SAL 3 // у каждого из них по одной зарплате
void show_menu(){
	printf("Выберите действие:\n");
	printf("0 - Выход\n");
	printf("1 - Информация о создателях\n");
	printf("2 - Информация о работниках\n");
}
void show_menu2() {
	printf("Выберите действие:\n");
	printf("A - Вывод зарплаты первого работника\n");
	printf("B - Вывод зарплаты второго работника\n");
	printf("C - Вывод зарплаты третьего работника\n");
	printf("D - Вывод зарплаты всех работников\n");
	printf("0 - Назад в главное меню\n");
}
	int main() {
		setlocale(LC_ALL, "");
		Worker wor[WORK];
		Salary sal[SAL];
		int count_wor = copy_workers("workers.txt", wor, WORK);
		copy_salary("salary.txt", sal, SAL);
		int a = -1; // место, куда программа записывает то, что ввели с клавиатуры
		while (a != 0) {
			show_menu(); 
			scanf("%d", &a);
			switch (a)	{
				case 0: // выход из программы
				printf("Спасибо, что выбираете нас\n");
				getchar(); // читает лишний символ в scanf ("\n")
				break;
				case 1: // информация о программе
				printf("Над проектом работали студенты Колледжа Президентской Академии группы 202-ИС-25:\n"); 
				printf("Котов М., Серегин Н., Соколов М.\n");
				getchar();
				break;
				case 2: // информация о работниках
				printf("Информация о работниках:\n");
				for (int i = 0; i < count_wor; i++) {
					printf("%d. %s\n", i + 1, wor[i].name);
				}
				show_menu2();
				getchar();
				char b = ' ';
				while (b != '0'){
					scanf(" %c", &b);
					switch (b){
						case 'A':
						case 'a':
					    print1(wor, sal);
						break;
					case 'B':
					case 'b':
						print2(wor, sal);
						break;
					case 'C':
					case 'c':
						print3(wor, sal);
						break;
					case 'D':
					case 'd':
						print_all(wor, sal, count_wor);
						break;
					case '0':
						break;
					default:
						printf("Неверный ввод!\n");
					}
				}
				break;
		default:
			printf("Неверный пункт меню!\n");
		}
	}
return 0;
					}
