/* Tutorial */
/* In C, structs are lvalues (they can appear on the 
left-hand side of an assignment statement). The value of a 
struct variable is the contents of its memory (all of the bytes 
making up its field values). When calling functions with struct 
parameters, the value of the struct 
argument (a copy of all of the bytes of all of its fields) 
gets copied to the struct function parameter.*/



#include<stdio.h>
#include<string.h>

/* declared a struct STUDENT*/
struct STUDENT
{
	int age;
	char name[10];
	int gradYear;
};

/* declared a function to check if student can vote or not. 
also function tries to change the age of student s1 but there is no effect
on actual parameters. */

int checkID(struct STUDENT, int);

int checkID(struct STUDENT s, int min_age)
{
	int ret = 1;
	if (s.age < min_age)
	{
		ret = 0;

		s.age = min_age + 1;
	}
	return ret;
}

int main(void)
{
	struct STUDENT s1, s2 = {};    // do not leave uninitialized.

	s1.age = 17;
	strcpy_s(s1.name, "Angela");
	s1.gradYear = 4;

	/* perform name change after Ivalve transfer, otherwise name will also get copied. */
	s2 = s1;
	strcpy_s(s2.name, "Debbie");
	s2.age = s1.age + 1;

	int can_vote = 0;

	checkID(s1, 18);
	checkID(s2, 18);

	printf("Name\tEligible\tAge\tYear\n");
	can_vote = checkID(s1, 18);
	printf("%s\t\t%d\t%d\t%d\n", s1.name, can_vote, s1.age, s1.gradYear);

	can_vote = checkID(s2, 18);
	printf("%s\t\t%d\t%d\t%d\n", s2.name, can_vote, s2.age, s2.gradYear);

	return 0;

}