#include <SwitchControlLibrary.h>

namespace {
constexpr unsigned long kButtonHoldMs = 100;
constexpr unsigned long kButtonReleaseMs = 100;
constexpr unsigned long kMoveMs = 200;
}  // namespace

void setup() {
  SwitchControlLibrary();
}

void loop() {
  auto& controller = SwitchControlLibrary();

  controller.PressButtonA();
  delay(kButtonHoldMs);
  controller.ReleaseButtonA();
  delay(kButtonReleaseMs);

  const auto center = static_cast<uint8_t>(Stick::CENTER);
  controller.MoveLeftStick(static_cast<uint8_t>(Stick::MAX), center);
  delay(kMoveMs);
  controller.MoveLeftStick(static_cast<uint8_t>(Stick::MIN), center);
  delay(kMoveMs);
}
