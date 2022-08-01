struct Constant42 : Amount<Constant42> {
    double get_value() const {
        return 42;
    }
};

struct Variable : Amount<Variable> {
  public:
    explicit Variable(int value) : value_(value) {}

    double get_value() const {
        return value_;
    }

  private:
    int value_;
};

template<typename T>
void print(const Amount<T>& amount) {
    std::cout << amount.getValue() << '\n';
}
