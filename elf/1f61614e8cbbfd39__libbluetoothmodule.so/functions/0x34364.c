// 功能：BtAudioRearTransferProgram::action：仅打印一条 Error 级 action 日志（行号 0x111）。
// 名称：action
// 地址：0x34364
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioRearTransferProgram::action(resourcemanager::ResourceAction&) */

void BtAudioRearTransferProgram::action(ResourceAction *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x111;
  local_14 = "bluetoothmodule.cpp";
  local_10 = "virtual void BtAudioRearTransferProgram::action(resourcemanager::ResourceAction&)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x111);
  QDebug::operator<<(pQVar1,"action");
  QDebug::~QDebug(aQStack_20);
  return;
}
