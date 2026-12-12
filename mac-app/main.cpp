// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fifastreet_init.h"

class FifastreetApp : public rex::app::TitleApp {
 public:
  FifastreetApp() : TitleApp("fifastreet", kPPCImageConfig) {}
};

REX_TITLE_APP(FifastreetApp)
