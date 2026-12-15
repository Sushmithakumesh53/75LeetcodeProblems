
int maximumNumberOfStringPairs(char** words, int wordsSize) {
    int count = 0;
    int used[100] = {0};

    for (int i = 0; i < wordsSize; i++) {
        if (used[i])
            continue;

        for (int j = i + 1; j < wordsSize; j++) {
            if (used[j])
                continue;

            if (words[i][0] == words[j][1] &&
                words[i][1] == words[j][0]) {

                count++;
                used[i] = 1;
                used[j] = 1;
                break;
            }
        }
    }

    return count;
}

