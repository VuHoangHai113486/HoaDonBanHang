#include<iostream>
#include<vector>
#include<string>

class cuahang {
private:
	std::string ten;
	std::string diachi;
	std::string email;
	std::string website;
	int masothue;
public:
	cuahang() {
		ten = "";
		diachi = "";
		email = "";
		website = "";
		masothue = 0;
	}
	void datten(std::string s) {
		ten = s;
	}
	void datdiachi(std::string s) {
		diachi = s;
	}
	void datemail(std::string s) {
		email = s;
	}
	void datweb(std::string s) {
		website = s;
	}
	void datmasothue(int s) {
		masothue = s;
	}

	std::string layten() {
		return ten;
	}
	std::string laydiachi() {
		return diachi;
	}
	std::string layemail() {
		return email;
	}
	std::string layweb() {
		return website;
	}
	int laymasothue() {
		return masothue;
	}
};

class khach {
private :
	std::string ten;
	std::string diachi;
	int sdt;
public:
	khach() { ten = ""; diachi = ""; sdt = 0; }
	khach(std::string s, std::string d, int sd) {
		ten = s;
		diachi = d;
		sdt = sd;
	}
	void datten(std::string s) {
		ten = s;
	}
	void datdiachi(std::string s) {
		diachi = s;
	}
	void datsdt(int s) {
		sdt = s;
	}
	std::string layten() {
		return ten;
	}
	std::string laydiachi() {
		return diachi;
	}
	int laysdt() {
		return sdt;
	}
};


class hang {
private:
	std::string tenhang;
	std::string donvitinh;
	int soluong;
	double dongia;
public:
	hang() { tenhang = ""; donvitinh = ""; soluong = 0; dongia = 0; };
	hang(std::string ten, std::string donvi, int luong, double don) {
		tenhang = ten;
		donvitinh = donvi;
		soluong = luong;
		dongia = don;
	}
	void dattenhang(std::string s) {
		tenhang = s;
	}
	void datdonvitinh(std::string s) {
		donvitinh = s;
	}
	void datsoluong(int s) {
		soluong = s;
	}
	void datdongia(double s) {
		dongia = s;
	}
	std::string laytenhang() {
		return tenhang;
	}
	std::string laydonvitinh() {
		return donvitinh;
	}
	int laysoluong() {
		return soluong;
	}
	double laydongia() {
		return dongia;
	}
	double thanhtien() {
		return dongia * soluong;
	}
};

class hethong {
private:
	cuahang a;
	khach a1;
	std::vector<hang> hangs;
public:
	hethong() {}
	void chayhethong();
};

void hethong::chayhethong() {
	int chon;
	std::cout << "1 : nhap thong tin khach\n";
	std::cout << "2 : nhap thong tin hang\n";
	std::cout << "3 : nhap thong tin cua hang\n";
	std::cout << "4 : hien thi\n";
	std::cout << "9 : thoat chuong trinh\n";
	while (true) {
		std::cin >> chon;
		std::cin.ignore();
		switch (chon) {
		case 1: {
			std::string ten, diachi; int sdt;
			std::cout << "Nhap ten khach :\n";
			getline(std::cin, ten);
			std::cout << "Dia chi : \n";
			getline(std::cin, diachi);
			std::cout << "So dien thoai : \n";
			std::cin >> sdt;
			a1.datten(ten);
			a1.datdiachi(diachi);
			a1.datsdt(sdt);
			break;
		}
		case 2: {
			int sohang;
			std::cout << "So luong hang : \n";
			std::cin >> sohang;
			std::string ten;
			std::string donvi;
			int luong;
			double don;
			for (int i = 0; i < sohang; ++i) {
				std::cin.ignore();
				std::cout << "Hang thu " << i + 1 << " :\n";
				std::cout << "Ten hang : \n";
				getline(std::cin, ten);
				std::cout << "Don vi tinh : \n";
				getline(std::cin, donvi);
				std::cout << "So luong : \n";
				std::cin >> luong;
				std::cout << "Don gia : \n";
				std::cin >> don;
				hang a(ten, donvi, luong, don);
				hangs.push_back(a);
			}
			break;
		}
		case 3: {
			std::string ten;
			std::string email;
			std::string web;
			std::string diachi;
			int ma;
			std::cout << "Ten cua hang :\n";
			getline(std::cin,ten);
			std::cout << "Dia chi cua hang : \n";
			getline(std::cin,diachi);
			std::cout << "Website : \n";
			getline(std::cin, web);
			std::cout << "Email : \n";
			getline(std::cin, email);
			std::cout << "Ma so thue : \n";
			std::cin >> ma;
			a.datdiachi(diachi);
			a.datemail(email);
			a.datten(ten);
			a.datmasothue(ma);
			a.datweb(web);
			break;
		}
		case 4:{
			double tongtienhang = 0;
			double thue;
			std::cout << "% thue :";
			std::cin >> thue;
			std::cout << "Ten cua hang :" << a.layten() << "\n";
			std::cout << "Dia chi cua hang : " << a.laydiachi() << "\n";
			std::cout << "Website : " << a.layweb() << "\n";
			std::cout << "Email : " << a.layemail() << "\n";
			std::cout << "Ma so thue :" << a.laymasothue() << "\n\n";
			std::cout << "===================================================================================\n\n";
			std::cout << "Ten khach : " << a1.layten() << "\n";
			std::cout << "Dia chi : " << a1.laydiachi() << "\n";
			std::cout << "So dien thoai : " << a1.laysdt() << "\n";
			std::cout << "STT\tTen hang\tDVT\tSL\tDon gia\tThanh tien\n";
			for (int i = 0; i < hangs.size(); ++i) {
				std::cout << i + 1 << "\t" << hangs[i].laytenhang() << "\t\t" << hangs[i].laydonvitinh() << "\t"
					<< hangs[i].laysoluong() << "\t" << hangs[i].laydongia() << "\t" << hangs[i].thanhtien() << "\n";
				tongtienhang += hangs[i].thanhtien();
			}
			std::cout <<"Cong tien hang sau thue : " << tongtienhang * (100 + thue) / 100<<"\n";
			break;
		}

		case 9:
			return;
		}
	}
}

int main() {
	hethong a123;
	a123.chayhethong();
}