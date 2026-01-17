#include <iostream>
#include <string>
#include <vector>
#include <chrono>
#include <thread>

void spinning_slash(int duration_seconds) {
    std::vector<char> frames = {'-', '\\', '|', '/'};
    size_t num_frames = frames.size();

    auto start_time = std::chrono::steady_clock::now();
    
    while (std::chrono::steady_clock::now() - start_time < std::chrono::seconds(duration_seconds)) {
        for (size_t i = 0; i < num_frames; ++i) {
            std::cout << "\r" << frames[i] << std::flush;
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
        }
    }
}

int main() {
    std::cout << "  Processing... ";
    spinning_slash(5);
    std::cout << "\rDone!       " << std::endl;
    return 0;
}

