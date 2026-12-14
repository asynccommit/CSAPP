#include <vector>

#include "array/FindTheHighestAltitude.hpp"
#include "gtest/gtest.h"

TEST(array, find_the_highest_altitude_examples) {
    Solution solution;
    std::vector<int> gain{-5, 1, 5, 0, -7};
    EXPECT_EQ(1, solution.largestAltitude(gain));

    std::vector<int> initially_downhill{-4, -3, -2, -1, 4, 3, 2};
    EXPECT_EQ(0, solution.largestAltitude(initially_downhill));
}

TEST(array, find_the_highest_altitude_all_downhill) {
    Solution solution;
    std::vector<int> gain{-100, -1, -100};
    EXPECT_EQ(0, solution.largestAltitude(gain));
}

TEST(array, find_the_highest_altitude_interior_peak) {
    Solution solution;
    std::vector<int> gain{4, 5, -8, 2};
    EXPECT_EQ(9, solution.largestAltitude(gain));
}

TEST(array, find_the_highest_altitude_repeated_peak) {
    Solution solution;
    std::vector<int> gain{3, 0, -2, 2};
    EXPECT_EQ(3, solution.largestAltitude(gain));
}

TEST(array, find_the_highest_altitude_single_gain) {
    Solution solution;
    std::vector<int> gain{7};
    EXPECT_EQ(7, solution.largestAltitude(gain));

    std::vector<int> flat{0};
    EXPECT_EQ(0, solution.largestAltitude(flat));
}

TEST(array, find_the_highest_altitude_max_length_and_gain) {
    Solution solution;
    std::vector<int> gain(100, 100);
    EXPECT_EQ(10'000, solution.largestAltitude(gain));
}
