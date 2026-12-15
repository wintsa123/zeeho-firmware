// 功能：BlueToothModule：显示 BluetoohVisible_OKClicked。
// 名称：showBluetoohVisible_OKClicked
// 地址：0x32d24
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::showBluetoohVisible_OKClicked() */

void __thiscall BlueToothModule::showBluetoohVisible_OKClicked(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x99b;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::showBluetoohVisible_OKClicked()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showBluetoohVisible_OKClicked");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x99b);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = btIsDiscovering(this);
  if (iVar2 != 0) {
    btCancelDiscovery(this);
  }
  iVar2 = btGetScanMode(this);
  if ((iVar2 != 0) && (iVar2 = btSetScanModeNone(this), iVar2 != 0)) {
    local_24 = 1;
    uStack_20 = 0x9a2;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::showBluetoohVisible_OKClicked()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a2);
    QDebug::operator<<(pQVar1,"Set Scan mode node err!");
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
