#include <SFML/Graphics.hpp>

int main()
{
    // Create the main window
    sf::RenderWindow window(sf::VideoMode({800, 800}), "Omg Noik");

    //Image
    const sf::Texture texture("./assets/noik");
    sf::Sprite sprite(texture);
    //TEXT
    const sf::Font font("./fonts/Montserrat-Bold.ttf");
    sf::Text text(font, "This dangerous creature has committed tax fraud.", 30);
    text.setFillColor(sf::Color::Blue);
    text.setPosition({10.f, 550.f});
    
    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }
	
        window.clear();
        window.draw(sprite);
        window.draw(text);
        window.display();
    }
}
