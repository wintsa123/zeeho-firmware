// 功能：获取电话通话状态：打印运行日志后调用 btSendPhoneCallStatus(this) 发送当前电话通话状态。
// 名称：btGetPhoneCallStatus
// 地址：0x3075c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetPhoneCallStatus() */

void __thiscall BlueToothModule::btGetPhoneCallStatus(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x770;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btGetPhoneCallStatus()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetPhoneCallStatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x770);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  btSendPhoneCallStatus(SUB41(this,0));
  return;
}
