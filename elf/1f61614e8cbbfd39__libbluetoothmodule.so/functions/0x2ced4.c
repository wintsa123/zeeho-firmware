// 功能：SCO 开启时的 CP 通话检查：打印日志后调用 btPhoneToggleHandsfree(this)，把蓝牙电话音频切到手机端。
// 名称：scoOnCheckCPCallState
// 地址：0x2ced4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::scoOnCheckCPCallState() */

void __thiscall BlueToothModule::scoOnCheckCPCallState(BlueToothModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1f8;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::scoOnCheckCPCallState()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"scoOnCheckCPCallState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line is ");
  QDebug::operator<<(pQVar1,0x1f8);
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0x1fa;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::scoOnCheckCPCallState()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,"It is in CP call.So bt phone audio is set to phone. \n");
  QDebug::~QDebug(aQStack_28);
  btPhoneToggleHandsfree((_BTAddr *)this);
  return;
}
