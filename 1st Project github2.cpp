#include <stdio.h>

// Function Prototypes (Note the exact camelCase used everywhere)
float inputScore(const char* label);
float calculateFinalGrade(float quiz, float exam);
char getLetterGrade(float finalGrade);
void displayReport(float quiz, float exam, float finalGrade, char letterGrade);

int main() {
    float quizScore, examScore, finalGrade;
    char letterGrade;

    // Call input functions
    quizScore = inputScore("Quiz");
    examScore = inputScore("Exam");

    // Calculate final grade
    finalGrade = calculateFinalGrade(quizScore, examScore);

    // Get letter grade
    letterGrade = getLetterGrade(finalGrade);

    // Display the final report
    displayReport(quizScore, examScore, finalGrade, letterGrade);

    return 0;
}

// 1. Input score function
float inputScore(const char* label) {
    float score;
    printf("Enter %s Score [0-100]: ", label);
    scanf("%f", &score);
    return score;
}

// 2. Calculate weighted grade function
float calculateFinalGrade(float quiz, float exam) {
    return (quiz * 0.4f) + (exam * 0.6f);
}

// 3. Determine letter grade function
char getLetterGrade(float finalGrade) {
    if (finalGrade >= 90.0f) {
        return 'A';
    } else if (finalGrade >= 80.0f) {
        return 'B';
    } else if (finalGrade >= 70.0f) {
        return 'C';
    } else if (finalGrade >= 60.0f) {
        return 'D';
    } else {
        return 'F';
    }
}

// 4. Display report function
void displayReport(float quiz, float exam, float finalGrade, char letterGrade) {
    printf("\n---------- GRADE REPORT ----------\n");
    printf("Quiz Score:     %.2f\n", quiz);
    printf("Exam Score:     %.2f\n", exam);
    printf("Final Grade:    %.2f\n", finalGrade);
    printf("Letter Grade:   %c\n", letterGrade);
    printf("----------------------------------\n");
}
