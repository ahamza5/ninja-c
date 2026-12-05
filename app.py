def calculate_total(price: float, tax_rate: float = 0.05) -> float:
    return round(price * (1 + tax_rate), 2)

if __name__ == "__main__":
    print("Total:", calculate_total(100.0))
