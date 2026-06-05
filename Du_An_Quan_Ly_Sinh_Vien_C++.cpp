#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
#include <algorithm>
#include <cctype>
#include <sstream>

using namespace std;

static vector<string> split(const string& s, char delim)
{
	vector<string> elems;
	string item;
	stringstream ss(s);
	while (std::getline(ss, item, delim))
		elems.push_back(item);
	return elems;
}

class MonHoc
{
protected:
	string maMonHoc;
	string tenMonHoc;
	int soTinChi;
	int kyHoc;
	float diem;
	int loaiMon;
public:
	string getMaMonHoc() const
	{
		return maMonHoc;
	}
	string getTenMonHoc() const
	{
		return tenMonHoc;
	}
	int getSoTinChi() const
	{
		return soTinChi;
	}
	int getKyHoc() const
	{
		return kyHoc;
	}
	float getDiem() const
	{
		return diem;
	}
	void setDiem(float Diem)
	{
		diem = Diem;
	}
	int getLoaiMon() const
	{
		return loaiMon;
	}
	MonHoc() : maMonHoc(""), tenMonHoc(""), soTinChi(0), kyHoc(0), diem(0.0f), loaiMon(1) {}
	MonHoc(string MaMonHoc, string TenMonHoc, int SoTinChi, int KyHoc, float Diem, int LoaiMon)
		: maMonHoc(MaMonHoc), tenMonHoc(TenMonHoc), soTinChi(SoTinChi), kyHoc(KyHoc), diem(Diem), loaiMon(LoaiMon) {
	}

};

class Person
{
protected:
	string maSo;
	string hoTen;
	string ngaySinh;
	string gioiTinh;
	string diaChi;
	string khoa;
public:
	string getMaSo() const
	{
		return maSo;
	}
	void setMaSo(string MaSo)
	{
		maSo = MaSo;
	}
	string getHoTen() const
	{
		return hoTen;
	}
	void setHoTen(string HoTen)
	{
		hoTen = HoTen;
	}
	string getNgaySinh() const
	{
		return ngaySinh;
	}
	void setNgaySinh(string NgaySinh)
	{
		ngaySinh = NgaySinh;
	}
	string getDiaChi() const
	{
		return diaChi;
	}
	void setDiaChi(string DiaChi)
	{
		diaChi = DiaChi;
	}
	string getKhoa() const
	{
		return khoa;
	}
	void setKhoa(string Khoa)
	{
		khoa = Khoa;
	}
	string getGioiTinh() const
	{
		return gioiTinh;
	}
	void setGioiTinh(string GioiTinh)
	{
		gioiTinh = GioiTinh;
	}
	Person(string MaSo, string HoTen, string NgaySinh, string DiaChi, string Khoa, string GioiTinh)
	{
		maSo = MaSo;
		hoTen = HoTen;
		ngaySinh = NgaySinh;
		gioiTinh = GioiTinh;
		diaChi = DiaChi;
		khoa = Khoa;
	}
	Person() {}
	virtual void nhap()
	{
		cout << "Nhap ma so: ";
		getline(cin, maSo);
		cout << "Nhap ho ten: ";
		getline(cin, hoTen);
		cout << "Nhap ngay sinh: ";
		getline(cin, ngaySinh);
		cout << "Nhap gioi tinh: ";
		getline(cin, gioiTinh);
		cout << "Nhap dia chi: ";
		getline(cin, diaChi);
		cout << "Nhap khoa: ";
		getline(cin, khoa);
	}
	virtual void hienThi() const
	{
		cout << "============================" << endl;
		cout << "Ma so: " << maSo << endl;
		cout << "Ho ten: " << hoTen << endl;
		cout << "Ngay sinh: " << ngaySinh << endl;
		cout << "Gioi tinh: " << gioiTinh << endl;
		cout << "Dia chi: " << diaChi << endl;
		cout << "Khoa: " << khoa << endl;
	}
};
class Student : public Person
{
private:
	string lop;
	string nganhHoc;
	bool trangThaiDangKyHocPhan = false;
public:
	vector<MonHoc> danhSachMonHoc;
	string getLop() const
	{
		return lop;
	}
	void setLop(string Lop)
	{
		lop = Lop;
	}
	string getNganhHoc() const
	{
		return nganhHoc;
	}
	void setNganhHoc(string NganhHoc)
	{
		nganhHoc = NganhHoc;
	}
	bool getTrangThaiDangKyHocPhan() const
	{
		return trangThaiDangKyHocPhan;
	}
	void setTrangThaiDangKyHocPhan(bool TrangThaiDangKyHocPhan)
	{
		trangThaiDangKyHocPhan = TrangThaiDangKyHocPhan;
	}
	Student(string MaSo, string HoTen, string NgaySinh, string DiaChi, string Khoa, string GioiTinh, string Lop, string NganhHoc, bool TrangThaiDangKyHocPhan)
		: Person(MaSo, HoTen, NgaySinh, DiaChi, Khoa, GioiTinh)
	{
		lop = Lop;
		nganhHoc = NganhHoc;
		trangThaiDangKyHocPhan = TrangThaiDangKyHocPhan;
	}
	Student() = default;
	void nhap() override
	{
		Person::nhap();
		cout << "Nhap lop: ";
		getline(cin, lop);
		cout << "Nhap nganh hoc: ";
		getline(cin, nganhHoc);
		//cout << "Nhap trang thai dang ky hoc phan (1: Dang ky, 0: Chua dang ky): ";
		//int trangThai;
		//cin >> trangThai;
		//trangThaiDangKyHocPhan = (trangThai == 1);
		//cin.ignore();
	}
	void hienThi() const override
	{
		Person::hienThi();
		cout << "Lop: " << lop << endl;
		cout << "Nganh hoc: " << nganhHoc << endl;
		cout << "Trang thai dang ky hoc phan: " << (trangThaiDangKyHocPhan ? "Dang ky" : "Chua dang ky") << endl;
		cout << "============================" << endl;
	}
	void xacNhanSinhVien() const
	{
		cout << "\n" << setfill('=') << setw(66) << "=" << endl;
		cout << "||                  TRUONG DAI HOC DA LAT                       ||\n";
		cout << "||                  GIAY XAC NHAN SINH VIEN                     ||\n";
		cout << setw(66) << "=" << setfill(' ') << "\n";
		cout << "                                                                \n";
		cout << " Ban Giam hieu Truong Dai hoc DA LAT tran trong xac nhan:       \n";
		cout << "                                                                \n";
		cout << " Anh/Chi  : " << getHoTen() << "\n";
		cout << " MSSV     : " << getMaSo() << "\n";
		cout << " Ngay sinh: " << getNgaySinh() << "         | Gioi tinh: " << getGioiTinh() << "\n";
		cout << " Khoa     : " << getKhoa() << "\n";
		cout << " Nganh    : " << getNganhHoc() << " \n";
		cout << " Lop      : " << getLop() << "\n\n";
		cout << "  Hien tai dang la sinh vien chinh quy va dang theo hoc\n";
		cout << "  hop phap tai Truong Dai hoc DA LAT.\n\n";
		cout << setfill('=') << setw(66) << "=" << setfill(' ') << endl;
	}
	Student(string line)
		: Person("", "", "", "", "", ""), lop(""), nganhHoc(""), trangThaiDangKyHocPhan(false)
	{
		vector<string> parts = split(line, '|');
		if (parts.size() < 8)
			return;
		maSo = parts[0];
		hoTen = parts[1];
		gioiTinh = parts[2];
		ngaySinh = parts[3];
		diaChi = parts[4];
		khoa = parts[5];
		lop = parts[6];
		nganhHoc = parts[7];
		trangThaiDangKyHocPhan = false;
	}
};
class GiangVien : public Person
{
private:
	string boMon;
	string trinhDo;
public:
	vector<string> monGiangDay;
	string getBoMon() const
	{
		return boMon;
	}
	void setBoMon(string BoMon)
	{
		boMon = BoMon;
	}
	string getTrinhDo() const
	{
		return trinhDo;
	}
	void setTrinhDo(string TrinhDo)
	{
		trinhDo = TrinhDo;
	}
	GiangVien() = default;
	GiangVien(string MaSo, string HoTen, string NgaySinh, string DiaChi, string Khoa, string GioiTinh, string BoMon, string TrinhDo)
		: Person(MaSo, HoTen, NgaySinh, DiaChi, Khoa, GioiTinh)
	{
		boMon = BoMon;
		trinhDo = TrinhDo;
	}
	void nhap() override
	{
		Person::nhap();
		cout << "Nhap bo mon: ";
		getline(cin, boMon);
		cout << "Nhap trinh do: ";
		getline(cin, trinhDo);
	}
	void hienThi() const override
	{
		Person::hienThi();
		cout << "Bo mon: " << boMon << endl;
		cout << "Trinh do: " << trinhDo << endl;
		cout << "============================" << endl;
	}
	GiangVien(string line)
		: Person("", "", "", "", "", ""), boMon(""), trinhDo("")
	{
		vector<string> parts = split(line, '|');
		if (parts.size() < 8)
			return;
		maSo = parts[0];
		hoTen = parts[1];
		gioiTinh = parts[2];
		ngaySinh = parts[3];
		diaChi = parts[4];
		khoa = parts[5];
		boMon = parts[6];
		trinhDo = parts[7];
	}
};

class QuanLy
{
private:
	vector<Student> dsSinhVien;
	vector<GiangVien> dsGiangVien;
	vector<MonHoc> khoMonHocHeThong;

	void khoiTaoKhoMonHoc() {
		khoMonHocHeThong.clear();
		khoMonHocHeThong.emplace_back("C101", "Triet hoc Mac Lenin", 3, 1, 0, 1);
		khoMonHocHeThong.emplace_back("C102", "Dai so tuyen tinh", 3, 1, 0, 1);
		khoMonHocHeThong.emplace_back("C103", "Kien truc may tinh", 3, 1, 0, 1);
		khoMonHocHeThong.emplace_back("C104", "Nhap mon lap trinh", 4, 1, 0, 1);
		khoMonHocHeThong.emplace_back("TC11", "The chat: Bong da", 1, 1, 0, 2);
		khoMonHocHeThong.emplace_back("TC12", "The chat: Cau long", 1, 1, 0, 2);
		khoMonHocHeThong.emplace_back("E101", "Phap luat dai cuong", 2, 1, 0, 3);
		khoMonHocHeThong.emplace_back("E102", "Kinh te vi mo", 2, 1, 0, 3);
		khoMonHocHeThong.emplace_back("E103", "Ngon ngu Anh 1", 3, 1, 0, 3);
		khoMonHocHeThong.emplace_back("E104", "Ky nang mem", 2, 1, 0, 3);

		khoMonHocHeThong.emplace_back("C201", "Toan roi rac", 3, 2, 0, 1);
		khoMonHocHeThong.emplace_back("C202", "Ky thuat lap trinh", 4, 2, 0, 1);
		khoMonHocHeThong.emplace_back("C203", "Co so du lieu", 3, 2, 0, 1);
		khoMonHocHeThong.emplace_back("C204", "Mang may tinh", 3, 2, 0, 1);
		khoMonHocHeThong.emplace_back("C205", "He dieu hanh", 3, 2, 0, 1);
		khoMonHocHeThong.emplace_back("TC21", "The chat: Bong chuyen", 1, 2, 0, 2);
		khoMonHocHeThong.emplace_back("TC22", "The chat: Dien kinh", 1, 2, 0, 2);
		khoMonHocHeThong.emplace_back("E201", "Tu tuong Ho Chi Minh", 2, 2, 0, 3);
		khoMonHocHeThong.emplace_back("E202", "Xac suat thong ke", 3, 2, 0, 3);
		khoMonHocHeThong.emplace_back("E203", "Ngon ngu Anh 2", 3, 2, 0, 3);
	}

public:
	QuanLy() { khoiTaoKhoMonHoc(); }

	void nhapTuFile()
	{
		ifstream file1("C:\\Users\\VANSINH\\source\\repos\\Du_An_Quan_Ly_Sinh_Vien_C++\\Du_An_Quan_Ly_Sinh_Vien_C++\\SinhVien.txt");
		ifstream file2("C:\\Users\\VANSINH\\source\\repos\\Du_An_Quan_Ly_Sinh_Vien_C++\\Du_An_Quan_Ly_Sinh_Vien_C++\\GiangVien.txt");
		string line;
		if (!file1 || !file2)
		{
			cout << "Khong the mo file!" << endl;
			return;
		}
		else
		{
			while (getline(file1, line))
			{
				dsSinhVien.push_back(Student(line));
			}
			file1.close();
			cout << "Da load " << dsSinhVien.size() << " sinh vien tu file.\n";
			while (getline(file2, line))
			{
				dsGiangVien.push_back(GiangVien(line));
			}
			file2.close();
			cout << "Da load " << dsGiangVien.size() << " giang vien tu file.\n";
		}
	}
	void nhapTuFile1()
	{
		dsSinhVien.clear(); dsGiangVien.clear();
		string line;
		ifstream fSV("SinhVien.txt");
		if (fSV) {
			while (getline(fSV, line)) 
			{ 
				if (!line.empty()) 
					dsSinhVien.push_back(Student(line)); 
			}
			fSV.close();
			cout << "Da load " << dsSinhVien.size() << " sinh vien tu file.\n";
		}
		ifstream fGV("GiangVien.txt");
		if (fGV) {
			while (getline(fGV, line)) 
			{ 
				if (!line.empty()) 
					dsGiangVien.push_back(GiangVien(line)); 
			}
			fGV.close();
			cout << "Da load " << dsGiangVien.size() << " giang vien tu file.\n";
		}
	}
	void sinhDuLieuMauCPlusPlus()
	{
		vector<string> hoTenLot = { "Nguyen Van", "Tran Thi", "Le Hoang", "Pham Minh", "Vu Hoang", "Hoang Thi", "Dang Ngoc", "Bui Xuan" };
		vector<string> tenChinh = { "An", "Binh", "Cuong", "Dung", "Em", "Phuc", "Anh", "Vy", "Ha", "Khoa", "Minh", "Tuan", "Lan", "Huong" };

		vector<string> khoa = { "CNTT", "Ngoai Ngu", "Kinh Te" };
		vector<vector<string>> nganh = {
			{"Cong nghe phan mem", "An toan thong tin", "Khoa hoc du lieu"},
			{"Ngon ngu Anh", "Ngon ngu Trung", "Ngon ngu Han"},
			{"Quan tri kinh doanh", "Ke toan", "Tai chinh ngan hang"}
		};
		vector<string> trinhDo = { "Thac si", "Tien si", "Giao su" };

		srand((unsigned int)time(0));
		ofstream fSV("SinhVien.txt");
		if (fSV.is_open()) {
			for (int i = 1; i <= 200; ++i) {
				string mssv = "SV";
				if (i < 10) mssv += "00" + to_string(i);
				else if (i < 100) mssv += "0" + to_string(i);
				else mssv += to_string(i);

				string hoTen = hoTenLot[rand() % hoTenLot.size()] + " " + tenChinh[rand() % tenChinh.size()];
				string gioiTinh = (hoTen.find("Thi") != string::npos) ? "Nu" : "Nam";
				string ngaySinh = to_string(rand() % 28 + 1) + "/" + to_string(rand() % 12 + 1) + "/2006";

				int idxKhoa = rand() % khoa.size();
				string kh = khoa[idxKhoa];
				string ng = nganh[idxKhoa][rand() % nganh[idxKhoa].size()];
				string lop = kh.substr(0, 2) + "K47";

				fSV << mssv << "|" << hoTen << "|" << gioiTinh << "|" << ngaySinh << "|Da Lat|"
					<< kh << "|" << lop << "|" << ng << "|0\n";
			}
			fSV.close();
		}
		ofstream fGV("GiangVien.txt");
		if (fGV.is_open()) {
			for (int i = 1; i <= 50; ++i) {
				string magv = "GV";
				if (i < 10) magv += "00" + to_string(i);
				else magv += "0" + to_string(i);

				string hoTen = hoTenLot[rand() % hoTenLot.size()] + " " + tenChinh[rand() % tenChinh.size()];
				string gioiTinh = (hoTen.find("Thi") != string::npos) ? "Nu" : "Nam";
				string ngaySinh = to_string(rand() % 28 + 1) + "/" + to_string(rand() % 12 + 1) + "/1980";

				string kh = khoa[rand() % khoa.size()];
				string boMon = "Bo mon " + kh;
				string td = trinhDo[rand() % trinhDo.size()];

				fGV << magv << "|" << hoTen << "|" << gioiTinh << "|" << ngaySinh << "|Da Lat|"
					<< kh << "|" << boMon << "|" << td << "\n";
			}
			fGV.close();
		}
	}
	void hienThiDanhSachSinhVien()
	{
		cout << "Danh sach sinh vien:" << endl;
		for (const auto& sv : dsSinhVien)
		{
			sv.hienThi();
			cout << "-----------------------------" << endl;
		}
	}
	void hienThiDanhSachGiangVien()
	{
		cout << "Danh sach giang vien:" << endl;
		for (const auto& gv : dsGiangVien)
		{
			gv.hienThi();
			cout << "-----------------------------" << endl;
		}
	}
	void nhapSinhVien()
	{
		Student sv;
		sv.nhap();
		dsSinhVien.push_back(sv);
	}
	void nhapGiangVien()
	{
		GiangVien gv;
		gv.nhap();
		dsGiangVien.push_back(gv);
	}
	void suaThongTinSinhVien(string maSo)
	{
		for (auto& sv : dsSinhVien)
		{
			if (sv.getMaSo() == maSo)
			{
				sv.hienThi();
				sv.nhap();
				cout << "Thong tin sinh vien da duoc cap nhat." << endl;
			}
		}
	}
	void suaThongTinGiangVien(string maSo)
	{
		for (auto& gv : dsGiangVien)
		{
			if (gv.getMaSo() == maSo)
			{
				gv.hienThi();
				gv.nhap();
				cout << "Thong tin giang vien da duoc cap nhat." << endl;
			}
		}
	}
	void xoaSinhVien(string maSo)
	{
		auto newEnd = remove_if(dsSinhVien.begin(), dsSinhVien.end(), [&](const Student& sv) {
			return sv.getMaSo() == maSo;
			});
		if (newEnd != dsSinhVien.end())
		{
			dsSinhVien.erase(newEnd, dsSinhVien.end());
			cout << "Sinh vien da duoc xoa." << endl;
		}
		else
		{
			cout << "Khong tim thay sinh vien co ma so: " << maSo << endl;
		}
	}
	void xoaGiangVien(string maSo)
	{
		auto newEnd = remove_if(dsGiangVien.begin(), dsGiangVien.end(), [&](const GiangVien& gv) {
			return gv.getMaSo() == maSo;
			});
		if (newEnd != dsGiangVien.end())
		{
			dsGiangVien.erase(newEnd, dsGiangVien.end());
			cout << "Giang vien da duoc xoa." << endl;
		}
		else
		{
			cout << "Khong tim thay sinh vien co ma!." << endl;
		}
	}
	void timKiemSinhVienTheoMa(string maSo)
	{
		for (const auto& sv : dsSinhVien)
		{
			if (sv.getMaSo() == maSo)
			{
				sv.hienThi();
			}
		}
	}
	void timKiemGiangVienTheoMa(string maSo)
	{
		for (const auto& gv : dsGiangVien)
		{
			if (gv.getMaSo() == maSo)
			{
				gv.hienThi();
			}
		}
	}
	void timSinhVientheoTen(string ten)
	{
		for (auto& sv : dsSinhVien)
		{
			if (sv.getHoTen() == ten)
			{
				sv.hienThi();
			}
		}
	}
	void timKiemGiangVienTheoTen(string ten)
	{
		for (auto& gv : dsGiangVien)
		{
			if (gv.getHoTen() == ten)
			{
				gv.hienThi();
			}
		}
	}
	void timKiemGiangVienTheoKhoa(string khoa)
	{
		for (const auto& item : dsGiangVien)
		{
			if (item.getKhoa() == khoa)
			{
				item.hienThi();
			}
		}
	}

	void timKiemSinhVienTheoKhoa(string khoa)
	{
		for (auto& sv : dsSinhVien)
		{
			if (sv.getKhoa() == khoa)
			{
				sv.hienThi();
			}
		}
	}
	void timKiemSinhVienTheoLop(string lop)
	{
		for (auto& sv : dsSinhVien)
		{
			if (sv.getLop() == lop)
			{
				sv.hienThi();
			}
		}
	}
	void timGiangVienTheoTrinhDo(string trinhDo)
	{
		for (auto& gv : dsGiangVien)
		{
			if (gv.getTrinhDo() == trinhDo)
			{
				gv.hienThi();
			}
		}
	}
	void sapXepSinhVienTheoTen()
	{
		sort(dsSinhVien.begin(), dsSinhVien.end(), [](const Student& a, const Student& b) {
			return a.getHoTen() < b.getHoTen();
			});
		cout << "Danh sach sinh vien da duoc sap xep theo ten." << endl;
	}
	void sapXepGiangVienTheoTen()
	{
		sort(dsGiangVien.begin(), dsGiangVien.end(), [](const GiangVien& a, const GiangVien& b) {
			return a.getHoTen() < b.getHoTen();
			});
		cout << "Danh sach giang vien da duoc sap xep theo ten." << endl;
	}
	void sapXepSinhVienTheoLop()
	{
		sort(dsSinhVien.begin(), dsSinhVien.end(), [](const Student& a, const Student& b) {
			return a.getLop() < b.getLop();
			});
		cout << "Danh sach sinh vien da duoc sap xep theo lop." << endl;
	}
	void sapXepSinhVienTheoKhoa()
	{
		sort(dsSinhVien.begin(), dsSinhVien.end(), [](const Student& a, const Student& b) {
			return a.getKhoa() < b.getKhoa();
			});
		cout << "Danh sach sinh vien da duoc sap xep theo khoa." << endl;
	}
	void sapXepGiangVienTheoKhoa()
	{
		sort(dsGiangVien.begin(), dsGiangVien.end(), [](const GiangVien& a, const GiangVien& b)
			{
				return a.getKhoa() < b.getKhoa();
			});
	}
	void xacNhanSinhVien(string maSo)
	{
		for (const auto& sv : dsSinhVien)
		{
			if (sv.getMaSo() == maSo)
			{
				sv.xacNhanSinhVien();
			}
		}
	}
	void dangKyHocPhanLogic(Student& sv) {
		if (sv.getTrangThaiDangKyHocPhan()) {
			cout << "\nDa dang ky hoc phan! Ban khong the vao lai muc nay de sua.\n";
			return;
		}

		int ky; 
		cout << "Nhap hoc ky muon dang ky (1 hoac 2): "; 
		cin >> ky;

		vector<MonHoc> batBuocMoi, theChatMoi, tuChonMoi;
		for (const auto& m : khoMonHocHeThong) {
			if (m.getKyHoc() == ky) 
			{
				if (m.getLoaiMon() == 1) 
					batBuocMoi.push_back(m);
				else if (m.getLoaiMon() == 2) 
					theChatMoi.push_back(m);
				else if (m.getLoaiMon() == 3) 
					tuChonMoi.push_back(m);
			}
		}
		for (auto& m : batBuocMoi) 
			sv.danhSachMonHoc.push_back(m);
		cout << "Da tu dong nap cac mon bat buoc cua ky " << ky << ".\n";
		cout << "\n--- DANH SACH MON THE CHAT (CHON CHINH XAC 1 MON) ---\n";
		for (size_t i = 0; i < theChatMoi.size(); ++i) {
			cout << i + 1 << ". " << theChatMoi[i].getTenMonHoc() << "\n";
		}
		int chonTC; 
		cout << "Nhap lua chon: "; 
		cin >> chonTC;
		if (chonTC >= 1 && chonTC <= (int)theChatMoi.size()) 
		{
			sv.danhSachMonHoc.push_back(theChatMoi[chonTC - 1]);
		}
		int targetCount = (int)tuChonMoi.size() - 1;
		cout << "\n--- DANH SACH MON TU CHON (BAT BUOC CHON DUNG " << targetCount << " MON) ---\n";
		vector<bool> picked(tuChonMoi.size(), false);
		int currentPicked = 0;

		while (currentPicked < targetCount) 
		{
			for (size_t i = 0; i < tuChonMoi.size(); ++i) 
			{
				if (!picked[i]) cout << i + 1 << ". " << tuChonMoi[i].getTenMonHoc() << "\n";
			}
			int chonTCm; 
			cout << "Chon mon thu " << currentPicked + 1 << ": "; 
			cin >> chonTCm;
			if (chonTCm >= 1 && chonTCm <= (int)tuChonMoi.size() && !picked[chonTCm - 1]) 
			{
				picked[chonTCm - 1] = true;
				sv.danhSachMonHoc.push_back(tuChonMoi[chonTCm - 1]);
				currentPicked++;
			}
			else {
				cout << "Lua chon khong hop le hoac bi trung!\n";
			}
		}
		sv.setTrangThaiDangKyHocPhan(true);
		cout << "Dang ky hoc phan hoan tat.\n";
	}
	void huyHoacThayDoiDangKy() {
		string ma; 
		cout << "Nhap MSSV: "; 
		getline(cin, ma);
		for (auto& sv : dsSinhVien) {
			if (sv.getMaSo() == ma) {
				cout << "Ban muon (1: Huy dang ky, 2: Sua dang ky): "; int c; cin >> c; cin.ignore();
				if (c == 1) 
				{
					if (sv.getTrangThaiDangKyHocPhan() == true)
					{
						char cf;
						cout << "Xac nhan huy (Y/N): ";
						cin >> cf;
						if (cf == 'Y' || cf == 'y') {
							sv.danhSachMonHoc.clear();
							sv.setTrangThaiDangKyHocPhan(false);
							cout << "Da huy toan bo hoc phan.\n";
						}
					}
					else
					{
						cout << "Ban chua dang ky hoc phan!.Hay dang ky hoc phan." << endl;
						break;
					}
				}
				else if (c == 2) {
					sv.danhSachMonHoc.clear();
					sv.setTrangThaiDangKyHocPhan(false);
					dangKyHocPhanLogic(sv);
				}
				return;
			}
		}
	}
	void xemKetQuaDangKyHocPhan(string ma) {
		for (const auto& sv : dsSinhVien) {
			if (sv.getMaSo() == ma) {
				if (!sv.getTrangThaiDangKyHocPhan()) 
				{
					cout << "Sinh vien chua dang ky hoc phan nao.\n";
				}
				cout << "\n--- DANH SACH HOC PHAN DA DANG KY ---\n";
				for (const auto& m : sv.danhSachMonHoc) {
					cout << "- " << m.getTenMonHoc() << " (" << m.getMaMonHoc() << ")\n";
				}
			}
		}
	}
	void kiemTraVaDangKyHocPhan() {
		string ma; 
		cout << "Nhap MSSV: "; 
		getline(cin, ma);
		for (auto& sv : dsSinhVien) {
			if (sv.getMaSo() == ma) {
				if (!sv.getTrangThaiDangKyHocPhan()) {
					cout << "Sinh vien chua dang ky hoc phan. Chuyen huong dang ky...\n";
					dangKyHocPhanLogic(sv);
				}
				else 
				{
					dangKyHocPhanLogic(sv); 
					xemKetQuaDangKyHocPhan(ma);
				}
			}
		}
	}
	void nhapDiemChoSinhVien(string ma) 
	{
		for (auto& sv : dsSinhVien) {
			if (sv.getMaSo() == ma) {
				if (!sv.getTrangThaiDangKyHocPhan()) {
					cout << "Sinh vien chua dang ky hoc phan nao de nhap diem.\n";
				}
				cout << "\n--- NHAP DIEM CHO SINH VIEN " << sv.getHoTen() << " ---\n";
				for (auto& m : sv.danhSachMonHoc) {
					cout << "Nhap diem cho mon " << m.getTenMonHoc() << ": ";
					float d; cin >> d; cin.ignore();
					m.setDiem(d);
				}
				cout << "Da nhap diem xong cho sinh vien.\n";
			}
		}
	}
	void xemDiemChiTietSinhVien(const string& ma) 
	{
		for (auto& sv : dsSinhVien) {
			if (sv.getMaSo() == ma) {
				if (sv.danhSachMonHoc.empty()) 
				{ 
					cout << "Sinh vien chua co diem mon nao.\n"; 
					return;
				}
				cout << "\n=== BANG DIEM QUY DOI GPA CUA SINH VIEN " << sv.getHoTen() << " ===\n";
				cout << left << setw(10) << "Ma Mon" << "| " << setw(25) << "Ten Mon Hoc" << "| " << setw(10) << "He 10" << "| " << setw(10) << "He 4" << "| " << setw(10) << "Diem Chu" << "| " << "Ghi chu" << endl;
				cout << setfill('-') << setw(75) << "-" << setfill(' ') << endl;
				for (auto& m : sv.danhSachMonHoc) 
				{
					float h10 = m.getDiem();
					float h4 = 0.0f; 
					string dc = "F"; 
					string gc = "";

					if (h10 >= 8.5) 
					{
						h4 = 4.0;
						dc = "A"; 
					}
					else if (h10 >= 7.0) 
					{ 
						h4 = 3.0; 
						dc = "B"; 
					}
					else if (h10 >= 5.5) 
					{
						h4 = 2.0;
						dc = "C"; 
					}
					else if (h10 >= 4.0) 
					{ 
						h4 = 1.0; 
						dc = "D"; 
					}
					else 
					{ 
						h4 = 0.0; 
						dc = "F"; 
						gc = "Rot Mon"; 
					}

					cout << left << setw(10) << m.getMaMonHoc() << "| " << setw(25) << m.getTenMonHoc()<< "| " << setw(10) << h10 << "| " << setw(10) << h4 << "| " << setw(10) << dc << "| " << gc << endl;
				}
			}
		}
	}
	void kiemTraHocBong()
	{
		cout << "\n====================================================================\n";
		cout << "               DANH SACH SINH VIEN XUAT SAC DAT HOC BONG            \n";
		cout << "====================================================================\n";
		cout << left << setw(10) << "MSSV" << "| " << setw(25) << "Ho va Ten" << "| " << setw(12) << "Lop" << "| " << "GPA Tich Luy" << endl;
		cout << "--------------------------------------------------------------------\n";

		int count = 0;
		for (const auto& sv : dsSinhVien) {
			if (sv.danhSachMonHoc.empty())
				continue;

			float tongDiemHe4 = 0.0f;
			int tongTC = 0;
			bool biRotMon = false;

			for (const auto& m : sv.danhSachMonHoc) {
				float diem = m.getDiem();
				float he4 = 0.0f;

				if (diem >= 8.5) 
					he4 = 4.0f;
				else if (diem >= 7.0) 
					he4 = 3.0f;
				else if (diem >= 5.5) 
					he4 = 2.0f;
				else if (diem >= 4.0) 
					he4 = 1.0f;
				else 
				{
					he4 = 0.0f; 
					biRotMon = true; 
				} 
				tongDiemHe4 += (he4 * m.getSoTinChi());
				tongTC += m.getSoTinChi();
			}
			if (tongTC == 0) 
				continue;
			float gpa = tongDiemHe4 / tongTC;
			if (gpa >= 3.2f && !biRotMon) 
			{
				cout << left << setw(10) << sv.getMaSo()<< "| " << setw(25) << sv.getHoTen() << "| " << setw(12) << sv.getLop() << "| " << fixed << setprecision(2) << gpa << endl;
				count++;
			}
		}
		cout << "====================================================================\n";
		cout << "=> Tong cong co " << count << " sinh vien dat hoc bongs.\n";
	}
	void luuToanBoThongTin() {
		ofstream fSV("C:\\Users\\VANSINH\\source\\repos\\Du_An_Quan_Ly_Sinh_Vien_C++\\Du_An_Quan_Ly_Sinh_Vien_C++\\KetQuaSinhVien.txt");
		for (const auto& sv : dsSinhVien) {
			fSV << sv.getMaSo() << "|" << sv.getHoTen() << "|" << sv.getGioiTinh() << "|" << sv.getNgaySinh() << "|" << sv.getDiaChi() << "|" << sv.getKhoa() << "|" << sv.getLop() << "|" << sv.getNganhHoc() << "|" << (sv.getTrangThaiDangKyHocPhan() ? "1" : "0");
			if (!sv.danhSachMonHoc.empty()) {
				fSV << "|";
				for (size_t i = 0; i < sv.danhSachMonHoc.size(); ++i) {
					const auto& m = sv.danhSachMonHoc[i];
					fSV << m.getMaMonHoc() << "," << m.getTenMonHoc() << "," << m.getSoTinChi() << "," << m.getKyHoc() << "," << m.getDiem() << "," << m.getLoaiMon();
					if (i < sv.danhSachMonHoc.size() - 1) fSV << ";";
				}
			}
			fSV << "\n";
		}
		fSV.close();

		ofstream fGV("C:\\Users\\VANSINH\\source\\repos\\Du_An_Quan_Ly_Sinh_Vien_C++\\Du_An_Quan_Ly_Sinh_Vien_C++\\KetQuaGiangVien.txt");
		for (const auto& gv : dsGiangVien) {
			fGV << gv.getMaSo() << "|" << gv.getHoTen() << "|" << gv.getGioiTinh() << "|" << gv.getNgaySinh() << "|" << gv.getDiaChi() << "|" << gv.getKhoa() << "|" << gv.getBoMon() << "|" << gv.getTrinhDo() << "\n";
		}
		fGV.close();
		cout << "Luu file du lieu moi thanh cong!\n";
	}

};

int main()
{
	QuanLy ql;
	//ql.sinhDuLieuMauCPlusPlus();
	do
	{
		cout << "========================================================" << endl;
		cout << "||             CHUONG TRINH QUAN LY SINH VIEN         ||" << endl;
		cout << "========================================================" << endl;
		cout << "||1. Nhap tu file thong tin sinh vien va giang vien   ||" << endl;
		cout << "||2. Hien thi danh sach sinh vien va giang vien       ||" << endl;
		cout << "||3. Them thu cong sinh vien va giang vien            ||" << endl;
		cout << "||4. Sua thong tin sinh vien hoac giang vien          ||" << endl;
		cout << "||5. Xoa sinh vien hoac giang vien                    ||" << endl;
		cout << "||6. Tim kiem sinh vien hoac giang vien               ||" << endl;
		cout << "||7. Sap xep sinh vien theo tieu chi                  ||" << endl;
		cout << "||8. Xac nhan sinh vien                               ||" << endl;
		cout << "||9. Kiem tra va dang ky hoc phan cho sinh vien       ||" << endl;
		cout << "||10.Nhap va xem diem chi tiet cua sinh vien          ||" << endl;
		cout << "||11.Xem so sinh vien duoc hoc bong                   ||" << endl;
		cout << "||12.Huy hoac thay doi dang ky hoc phan               ||" << endl;
		cout << "||13.Luu toan bo thong tin sinh vien va giang vien    ||" << endl;
		cout << "||0. Thoat khoi chuong trinh                          ||" << endl;
		cout << "========================================================\n";
		int choice;
		cout << "Nhap lua chon: ";
		cin >> choice;
		cin.ignore();
		switch (choice)
		{
		case 1:
			ql.nhapTuFile();
			break;
		case 2:
			cout << "===== DANH SACH SINH VIEN =====" << endl;
			ql.hienThiDanhSachSinhVien();
			cout << "===== DANH SACH GIANG VIEN =====" << endl;
			ql.hienThiDanhSachGiangVien();
			break;
		case 3:
		{
			int chon1;
			cout << "Chon them sinh vien, giang vien hay ca hai (1: Sinh vien, 2: Giang vien, 3: Ca hai): ";
			cin >> chon1;
			cin.ignore();
			if (chon1 == 1)
			{
				ql.nhapSinhVien();
			}
			else if (chon1 == 2)
			{

				ql.nhapGiangVien();
			}
			else if (chon1 == 3)
			{
				cout << "========== Them Sinh Vien ==========\n";
				ql.nhapSinhVien();
				cout << "========== Them giang vien ==========\n";
				ql.nhapGiangVien();
			}
			else
			{
				cout << "Lua chon khong hop le. Vui long thu lai." << endl;
				continue;
			}
			break;
		}
		case 4:
		{
			string maSo1;
			int chon2;
			cout << "Chon sua thong tin sinh vien hay giang vien (1: Sinh vien, 2: Giang vien): ";
			cin >> chon2;
			cin.ignore();
			if (chon2 == 1)
			{
				cout << "Nhap ma so sinh vien can sua: ";
				getline(cin, maSo1);
				ql.suaThongTinSinhVien(maSo1);
			}
			else if (chon2 == 2)
			{
				cout << "Nhap ma so giang vien can sua: ";
				getline(cin, maSo1);
				ql.suaThongTinGiangVien(maSo1);
			}
			else
			{
				cout << "Lua chon khong hop le. Vui long thu lai." << endl;
			}
			break;
		}
		case 5:
		{
			string maSo2;
			int chon3;
			cout << "Chon xoa sinh vien hay giang vien (1: Sinh vien, 2: Giang vien): ";
			cin >> chon3;
			cin.ignore();
			if (chon3 == 1)
			{
				cout << "Nhap ma so sinh vien can xoa: ";
				getline(cin, maSo2);
				ql.xoaSinhVien(maSo2);
			}
			else if (chon3 == 2)
			{
				cout << "Nhap ma so giang vien can xoa: ";
				getline(cin, maSo2);
				ql.xoaGiangVien(maSo2);
			}
			else
			{
				cout << "Lua chon khong hop le. Vui long thu lai." << endl;
			}
			break;
		}
		case 6:
		{
			string maSo3, ten3, khoa3;
			int chon4;
			cout << "Chon phuong thuc tim kiem(1: Ma so, 2: Ten, 3: Khoa): ";
			cin >> chon4;
			cin.ignore();
			if (chon4 == 1)
			{
				int chon;
				cout << "Chon tim kiem theo ma sinh vien hay giang vien (1: Sinh vien, 2: Giang vien): ";
				cin >> chon;
				cin.ignore();
				if (chon == 1)
				{
					cout << "Nhap ma so sinh vien can tim kiem: ";
					getline(cin, maSo3);
					ql.timKiemSinhVienTheoMa(maSo3);
				}
				else if (chon == 2)
				{
					cout << "Nhap ma so giang vien can tim kiem: ";
					getline(cin, maSo3);
					ql.timKiemGiangVienTheoMa(maSo3);
				}
				else
				{
					cout << "Lua chon khong hop le. Vui long thu lai." << endl;
					continue;
				}
			}
			else if (chon4 == 2)
			{
				int chon;
				cout << "Chon tim kiem theo ten sinh vien hay giang vien (1: Sinh vien, 2: Giang vien): ";
				cin >> chon;
				cin.ignore();
				if (chon == 1)
				{
					cout << "Nhap ten sinh vien can tim kiem: ";
					getline(cin, ten3);
					ql.timSinhVientheoTen(ten3);
				}
				else if (chon == 2)
				{
					cout << "Nhap ten giang vien can tim kiem: ";
					getline(cin, ten3);
					ql.timKiemGiangVienTheoTen(ten3);
				}
				else
				{
					cout << "Lua chon khong hop le. Vui long thu lai." << endl;
					continue;
				}
			}
			else if (chon4 == 3)
			{
				int chon;
				cout << "Chon tim kiem theo khoa sinh vien hay giang vien (1: Sinh vien, 2: Giang vien, 3 Giang vien Tien Si): ";
				cin >> chon;
				cin.ignore();
				if (chon == 1)
				{
					cout << "Nhap khoa sinh vien can tim kiem: ";
					getline(cin, khoa3);
					ql.timKiemSinhVienTheoKhoa(khoa3);
					ql.sapXepSinhVienTheoTen();
				}
				else if (chon == 2)
				{
					cout << "Nhap khoa giang vien can tim kiem: ";
					getline(cin, khoa3);
					ql.timKiemGiangVienTheoKhoa(khoa3);
					ql.sapXepGiangVienTheoTen();
				}
				else if (chon == 3)
				{
					string trinhDo;
					cout << "Nhap trinh do giang vien can tim kiem: ";
					getline(cin, trinhDo);
					ql.timGiangVienTheoTrinhDo(trinhDo);
				}
				else
				{
					cout << "Lua chon khong hop le. Vui long thu lai." << endl;
				}
			}
			else
			{
				cout << "Lua chon khong hop le. Vui long thu lai." << endl;
				continue;
			}
			break;
		}
		case 7:
			int chon7;
			cout << "Chon sap xep sinh vien hay giang vien (1 sinh vien/ 2 giang vien): ";
			cin >> chon7;
			if (chon7 == 1)
			{
				int chon;
				cout << "Chon cach sap xep sinh vien(1 theo ten/ 2 theo lop/ 3 theo khoa): ";
				cin >> chon;
				if (chon == 1)
				{
					ql.sapXepSinhVienTheoTen();
					ql.hienThiDanhSachSinhVien();
				}
				else if (chon == 2)
				{
					ql.sapXepSinhVienTheoLop();
					ql.hienThiDanhSachSinhVien();
				}
				else if (chon == 3)
				{
					ql.sapXepSinhVienTheoKhoa();
					ql.hienThiDanhSachSinhVien();
				}
				else
				{
					cout << "Chon khong hop le!. Vui long nhap lai!" << endl;
					continue;
				}

			}
			else if (chon7 == 2)
			{
				int chon;
				cout << "Chon cach sap xep giang vien(1 theo ten/ 2 theo khoa): ";
				cin >> chon;
				if (chon == 1)
				{
					ql.sapXepGiangVienTheoTen();
					ql.hienThiDanhSachGiangVien();
				}
				else if (chon == 2)
				{
					ql.sapXepGiangVienTheoKhoa();
					ql.hienThiDanhSachGiangVien();
				}
				else
				{
					cout << "Chon khong hop le!. Vui long nhap lai!" << endl;
					continue;
				}
			}
			break;
		case 8:
		{
			string maSo4;
			cout << "Nhap ma so sinh vien can xac nhan: ";
			getline(cin, maSo4);
			ql.xacNhanSinhVien(maSo4);
			break;
		}
		case 9:
		{
			ql.kiemTraVaDangKyHocPhan();
			break;
		}
		case 10:
		{
			string maSo6;
			cout << "Nhap ma so sinh vien: ";
			getline(cin, maSo6);
			ql.nhapDiemChoSinhVien(maSo6);
			ql.xemDiemChiTietSinhVien(maSo6);
			break;
		}
		case 11:
			ql.kiemTraHocBong();
			break;
		case 12:
			ql.huyHoacThayDoiDangKy();
			break;
		case 13:
			ql.luuToanBoThongTin();
			break;
		case 0:
			cout << "Ban Da Thoat Chuong Trinh." << endl;
			return 0;
		default:
			cout << "Lua chon khong hop le. Vui long thu lai." << endl;
			continue;
		}
	}
	while (true);

	return 0;
}
