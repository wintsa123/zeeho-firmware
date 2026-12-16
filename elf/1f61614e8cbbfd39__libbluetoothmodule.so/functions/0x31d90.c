// 功能：BlueToothModule：设置 StopBrowserListDoDown。
// 名称：setStopBrowserListDoDown
// 地址：0x31d90
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setStopBrowserListDoDown() */

void __thiscall BlueToothModule::setStopBrowserListDoDown(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8b9;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::setStopBrowserListDoDown()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setStopBrowserListDoDown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8b9);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  this[0xb0] = (BlueToothModule)0x1;
  this[0xb2] = (BlueToothModule)0x1;
  return;
}
