#include <iostream>
#include <vector>
#include <algorithm>

std::vector<std::vector<int>> Input(int humanCount)
{
    std::vector<std::vector<int>> humanPopulation(humanCount, std::vector<int>(2));

    for (auto& person : humanPopulation)
    {
        std::cin >> person[0] >> person[1];
    }

    return humanPopulation;
}

int MaxPeopleInRoom(const std::vector<std::vector<int>>& humanPopulation)
{
    std::vector<std::pair<int, int>> personTime;

    for (const auto& person : humanPopulation)
    {
        personTime.push_back({ person[0], +1 });
        personTime.push_back({ person[1], -1 });
    }

    std::sort(personTime.begin(), personTime.end());

    int current = 0, maxPeople = 0;

    for (const auto& personSchedule : personTime)
    {
        current += personSchedule.second;
        maxPeople = std::max(maxPeople, current);
    }

    return maxPeople;
}

int main()
{
    int humanCount;
    std::cin >> humanCount;

    auto data = Input(humanCount);

    std::cout << MaxPeopleInRoom(data);
}