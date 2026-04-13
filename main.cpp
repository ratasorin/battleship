#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Window");

    sf::RectangleShape pixel(sf::Vector2f(1.f, 1.f));
    pixel.setFillColor(sf::Color::Red);
    pixel.setPosition(400.f, 300.f);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::Black);
        window.draw(pixel);
        window.display();
        window.setFramerateLimit(60);
    }

    return 0;
}