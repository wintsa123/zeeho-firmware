// 功能：标记 Android Auto 激活状态：打印日志后调用 SetAutoConfirmState(this,!param_1) 反向设置自动确认。
// 名称：AAisActivated
// 地址：0x30e48
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::AAisActivated(bool) */

void __thiscall BlueToothModule::AAisActivated(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x7da;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::AAisActivated(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"AAisActivated");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7da);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  SetAutoConfirmState(this,!param_1);
  return;
}
