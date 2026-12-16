// 功能：清除 CP 拒绝连接：以全 0xff 地址调用 BTIMPL_ClearDenyConnection，并清零 this[0x3d]。
// 名称：btClearCPDenyConnection
// 地址：0x303f8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btClearCPDenyConnection() */

void __thiscall BlueToothModule::btClearCPDenyConnection(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x745;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btClearCPDenyConnection()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btClearCPDenyConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x745);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  local_24 = 0xffffffff;
  local_20 = CONCAT22(local_20._2_2_,0xffff);
  BlueToothModuleImpl::BTIMPL_ClearDenyConnection(*(BlueToothModuleImpl **)(this + 0x5c),&local_24);
  this[0x3d] = (BlueToothModule)0x0;
  return;
}
