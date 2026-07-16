#include <wx/wx.h>

class MyApp : public wxApp {
public:

	bool OnInit() {
		srand(time(0));
		wxFrame* window = new wxFrame(NULL, wxID_ANY, "Birşey giriniz!", wxDefaultPosition, wxSize(500, 250));


		window->Show(true);

		return true;
	}
};

wxIMPLEMENT_APP(MyApp);
