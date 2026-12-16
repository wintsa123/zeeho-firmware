// 功能：BtAudioRearTransferProgram::taked：清除共享状态字节偏移 0x3c 的 bit0，并打印 taked 运行日志。
// 名称：taked
// 地址：0x2c860
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioRearTransferProgram::taked() */

void __thiscall BtAudioRearTransferProgram::taked(BtAudioRearTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) & 0xfe;
  local_1c = 1;
  uStack_18 = 0x11a;
  local_14 = "bluetoothmodule.cpp";
  local_10 = "virtual void BtAudioRearTransferProgram::taked()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"taked");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_20);
  return;
}
