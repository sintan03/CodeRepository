#include <stdio.h>

#define STUDENTS 10
#define SUBJECTS 3



int main(void) {
  int i, j, length, select, score[STUDENTS][SUBJECTS];
  char* str[SUBJECTS] = {"English", "Mathematics", "Japanese Language"};
  char* select_str[SUBJECTS + 1] = {"Terminate", "Eng.", "Math.", "Jpn."};

  printf("Enter the number of students (1-10)\n");
  do {
    printf("The number of students:");
    scanf("%d", &length);
  } while (length < 1 || length > STUDENTS);

  for (i = 0; i < length; i++) {

    printf("Student #%d\n", i + 1);
    for (j = 0; j < SUBJECTS; j++) {

      do {
	printf("(%d) %s: ", j + 1, str[j]);
	scanf("%d", &score[i][j]);
      } while (score[i][j] < 0 || score[i][j] > 100);

    }
    
  }

  do {

    printf("\n");
    printf("Select the subjects to be displayed in the table\n");

    do {
      
      for (i = 0; i < SUBJECTS + 1; i++) {

	j = i != SUBJECTS ? i + 1 : 0;

	printf("%s=>%d", select_str[j], j);
	if (j == 0) printf(": ");
	else printf(", ");
	
      }
      scanf("%d", &select);
      
    } while (select < 0 || select > SUBJECTS + 1);

    printf("\n");

    if (select > 0) {

      printf("[%s]\n", select_str[select]);
      printf("Student #, Score\n");
      for (i = 0; i < length; i++) {
	printf("%9d%7d\n", i + 1, score[i][select - 1]);
      }
      
    }
    
  } while (select != 0);

  printf("Terminated.\n");

  return 0;
}
