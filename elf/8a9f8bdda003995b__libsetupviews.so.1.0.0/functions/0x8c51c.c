// 功能：SetupUsbTest::fullToHigh：按端口索引 0/1 向 ehci-platform.1/2 的 usb_speed_switch 写 1，切到 High Speed。
// 名称：fullToHigh
// 地址：0x8c51c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::fullToHigh(int) */

void __thiscall SetupUsbTest::fullToHigh(SetupUsbTest *this,int param_1)

{
  QDebug *pQVar1;
  char *__command;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1db;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::fullToHigh(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"change to high speed.");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if (param_1 == 0) {
    __command = "echo 1 > /sys/devices/platform/ehci-platform.1/usb_speed_switch";
  }
  else {
    if (param_1 != 1) {
      return;
    }
    __command = "echo 1 > /sys/devices/platform/ehci-platform.2/usb_speed_switch";
  }
  system(__command);
  return;
}
