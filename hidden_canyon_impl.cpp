#include "hidden_canyon.h"

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
}

void count_csv_fields_quoted() {
    std::string line = "\"Smith, John\",42,\"a \"\"quoted\"\" word\",x";
    int fields = 1;
    bool in_quotes = false;
    for (std::size_t i = 0; i < line.size(); ++i) {
        char c = line[i];
        if (c == '"') {
            if (in_quotes && i + 1 < line.size() && line[i + 1] == '"') ++i;
            else in_quotes = !in_quotes;
        } else if (c == ',' && !in_quotes) {
            ++fields;
        }
    }
    (void)fields;
}

void count_negative_numbers_sorted_grid() {
    std::vector<std::vector<int>> grid = {{4, 3, 2, -1}, {3, 2, 1, -1}, {1, 1, -1, -2}, {-1, -1, -2, -3}};
    int negatives = 0;
    int col = static_cast<int>(grid[0].size()) - 1;
    for (std::size_t r = 0; r < grid.size(); ++r) {
        while (col >= 0 && grid[r][col] < 0) col--;
        negatives += static_cast<int>(grid[r].size()) - 1 - col;
    }
    int result = negatives;
    (void)result;
}

void first_repeating_character() {
    std::string s = "geeksforgeeks";
    char repeated = '\0';
    std::size_t position = std::string::npos;
    for (std::size_t i = 0; i < s.size() && repeated == '\0'; ++i) {
        for (std::size_t j = i + 1; j < s.size(); ++j) {
            if (s[i] == s[j]) { repeated = s[i]; position = i; break; }
        }
    }
    (void)repeated;
    (void)position;
}

void encode_ascii85_block() {
    unsigned int words[2] = {0x12345678u, 0u};
    std::string encoded;
    for (int w = 0; w < 2; ++w) {
        if (words[w] == 0u) {
            encoded += 'z';
            continue;
        }
        char group[5];
        unsigned int value = words[w];
        for (int k = 4; k >= 0; --k) {
            group[k] = static_cast<char>('!' + value % 85u);
            value /= 85u;
        }
        encoded.append(group, 5);
    }
    std::size_t result = encoded.size();
    (void)result;
}

void approximate_pi_machin() {
    auto arctan_series = [](double x, int terms) {
        double sum = 0.0, power = x, x2 = x * x;
        for (int k = 0; k < terms; ++k) {
            sum += (k % 2 == 0 ? 1.0 : -1.0) * power / (2 * k + 1);
            power *= x2;
        }
        return sum;
    };
    double pi = 4.0 * (4.0 * arctan_series(0.2, 12) - arctan_series(1.0 / 239.0, 6));
    (void)pi;
}

void run_length_encode_text() {
    std::string input = "aaabbcdddddeff";
    std::string encoded;
    std::size_t i = 0;
    while (i < input.size()) {
        std::size_t j = i;
        while (j < input.size() && input[j] == input[i]) ++j;
        encoded.push_back(input[i]);
        encoded += std::to_string(j - i);
        i = j;
    }
    bool compressed = encoded.size() < input.size();
    (void)compressed;
    (void)encoded;
}

void compute_bsd_checksum() {
    std::string data = "checksum sample";
    unsigned int checksum = 0u;
    for (char ch : data) {
        checksum = ((checksum >> 1) | ((checksum & 1u) << 15)) & 0xFFFFu;
        checksum = (checksum + static_cast<unsigned char>(ch)) & 0xFFFFu;
    }
    unsigned int result = checksum;
    (void)result;
}
