
char* categorizeBox(int length, int width, int height, int mass) {
    long long volume = (long long)length * width * height;

    int bulky = 0;
    int heavy = 0;

    if (length >= 10000 || width >= 10000 || height >= 10000 || volume >= 1000000000) {
        bulky = 1;
    }

    if (mass >= 100) {
        heavy = 1;
    }

    if (bulky == 1 && heavy == 1) {
        return "Both";
    }
    else if (bulky == 1 && heavy == 0) {
        return "Bulky";
    }
    else if (bulky == 0 && heavy == 1) {
        return "Heavy";
    }
    else {
        return "Neither";
    }
}
