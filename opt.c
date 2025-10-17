#include <stdio.h>

int main() {
    int score = 0;
    float percent;
    char choice;

    printf("============================================\n");
    printf("        WELCOME TO THE OPTIMISM CHECKER      \n");
    printf("============================================\n\n");

    printf("Answer each question honestly. Type 'A' or 'B'.\n\n");

    // Questions array
    const char *questions[8] = {
        "1. When you fail at something, you usually:",
        "2. How do you see the future?",
        "3. When others succeed, you usually feel:",
        "4. When facing a big problem:",
        "5. You believe most people are:",
        "6. When things change suddenly:",
        "7. When something good happens to you, you think:",
        "8. Most mornings you wake up feeling:"
    };

    const char *optionsA[8] = {
        "   a) Try again with a new approach.",
        "   a) Full of opportunities and possibilities.",
        "   a) Inspired and motivated.",
        "   a) You look for solutions.",
        "   a) Basically good and kind.",
        "   a) You adapt and learn from it.",
        "   a) I earned it through effort.",
        "   a) Motivated and ready to go."
    };

    const char *optionsB[8] = {
        "   b) Feel like you're not good enough.",
        "   b) Uncertain and worrying.",
        "   b) Envious or discouraged.",
        "   b) You feel overwhelmed.",
        "   b) Mostly selfish or untrustworthy.",
        "   b) You panic or feel hopeless.",
        "   b) It's just luck and won't last.",
        "   b) Tired and not excited for the day."
    };

    // Loop through all questions
    for (int i = 0; i < 8; i++) {
        while (1) { // repeat until valid input
            printf("%s\n", questions[i]);
            printf("%s\n", optionsA[i]);
            printf("%s\n", optionsB[i]);
            printf("Your choice (A/B): ");
            scanf(" %c", &choice);

            if (choice == 'a' || choice == 'A') {
                score++;
                break;
            } else if (choice == 'b' || choice == 'B') {
                break;
            } else {
                printf(" Invalid input! Please enter A or B only.\n\n");
            }
        }
        printf("\n"); // space between questions
    }

    // Calculate percentage
    percent = (score / 8.0) * 100;

    // Display results
    printf("============================================\n");
    printf("                   RESULTS                   \n");
    printf("============================================\n");
    printf("Your optimism score: %d out of 8 (%.1f%%)\n\n", score, percent);

    if (percent >= 70) {
        printf("You are strongly optimistic! Great! Remember civilization is not built by pessimists.\n");
    } else if (percent >= 40) {
        printf("You are moderately optimistic. Keep strengthening that mindset Remember — civilization is not built by pessimists.\n");
    } else {
        printf("You lean towards pessimism. But remember, civilization is not built by pessimists, choose to see hope and rebuild your thoughts!\n");
    }

    printf("============================================\n");
    printf("Thank you for taking the Optimism Checker!\n");
    printf("============================================\n");

    return 0;
}