#ifndef FUNC_H_INCLUDED
#define FUNC_H_INCLUDED

#include "salary.h"
#include "workers.h"

void print1 (Worker wor[], Salary sal[]);
void print2(Worker wor[], Salary sal[]);
void print3(Worker wor[], Salary sal[]);
void print_all(Worker wor[], Salary sal[], int count_wor);
int copy_workers (char *fname, Worker wor[], int limit);
int copy_salary (char *fname, Salary sal[], int limit);

#endif
