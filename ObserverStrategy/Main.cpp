#include <iostream>
#include <string>

using namespace std;

// Strategy Pattern

class RouteStrategy
{
public:
    virtual void buildRoute(string start,
        string finish) = 0;

    virtual ~RouteStrategy() {}
};

class CarRoute : public RouteStrategy
{
public:
    void buildRoute(string start,
        string finish) override
    {
        cout << "Car route built\n";

        cout << "From: " << start << endl;

        cout << "To: " << finish << endl;

        cout << "Recommendation: use highways\n\n";
    }
};

class WalkingRoute : public RouteStrategy
{
public:
    void buildRoute(string start,
        string finish) override
    {
        cout << "Walking route built\n";

        cout << "From: " << start << endl;

        cout << "To: " << finish << endl;

        cout << "Recommendation: use sidewalks and parks\n\n";
    }
};

class BusRoute : public RouteStrategy
{
public:
    void buildRoute(string start,
        string finish) override
    {
        cout << "Public transport route built\n";

        cout << "From: " << start << endl;

        cout << "To: " << finish << endl;

        cout << "Recommendation: use metro and bus\n\n";
    }
};

class Navigator
{
    RouteStrategy* strategy;

public:
    Navigator()
    {
        strategy = nullptr;
    }

    void setStrategy(RouteStrategy* newStrategy)
    {
        strategy = newStrategy;
    }

    void createRoute(string start,
        string finish)
    {
        if (strategy != nullptr)
        {
            strategy->buildRoute(
                start,
                finish
            );
        }
        else
        {
            cout << "Route strategy not selected\n";
        }
    }
};

int main()
{
    Navigator navigator;

    CarRoute car;

    WalkingRoute walking;

    BusRoute bus;

    cout << "===== NAVIGATOR =====\n\n";

    navigator.setStrategy(&car);

    navigator.createRoute(
        "Kyiv",
        "Lviv"
    );

    navigator.setStrategy(&walking);

    navigator.createRoute(
        "University",
        "City Center"
    );

    navigator.setStrategy(&bus);

    navigator.createRoute(
        "Airport",
        "Railway Station"
    );

    return 0;
}