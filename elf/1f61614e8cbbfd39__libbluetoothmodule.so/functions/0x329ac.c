// 功能：BlueToothModule：保存 BondStatus。
// 名称：saveBondStatus
// 地址：0x329ac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveBondStatus(bool) */

void __thiscall BlueToothModule::saveBondStatus(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x959;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::saveBondStatus(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveBondStatus state:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  btPairingReqTouch(SUB41(this,0));
  return;
}
