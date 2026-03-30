#include <wx/wx.h>//kütttüphaneyi aktif ediyoruz//


//sınıfımızı oluşturalımm//
class MyApp : public wxApp {
public:

	bool OnInit() {
		srand(time(0));
		wxFrame* window = new wxFrame(NULL, wxID_ANY, "Birşey giriniz!", wxDefaultPosition, wxSize(500, 250)); //penceremizi oluşturalım//


		window->Show(true);//oluşturduğumuz pencereyi gösterelim//

		return true;
	}
};

//mainimizi oluşturalım//
wxIMPLEMENT_APP(MyApp);//beğendiyseniz devamı için 10 vewya 20 like//
