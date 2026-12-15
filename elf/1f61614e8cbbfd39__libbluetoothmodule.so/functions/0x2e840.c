// 功能：BtAudioTransferProgram::borrowed：记录音频源被借用的日志，并调用 BlueToothModule::setBtAudio(*(this+4),false) 关闭蓝牙音频。
// 名称：borrowed
// 地址：0x2e840
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::borrowed() */

void __thiscall BtAudioTransferProgram::borrowed(BtAudioTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","borrowed");
  AutoPrint::point(aAStack_2c,0x9b);
  local_24 = 1;
  uStack_20 = 0x9d;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtAudioTransferProgram::borrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,"bt audio source is borrowed by the other application module.");
  QDebug::~QDebug(aQStack_30);
  BlueToothModule::setBtAudio(*(BlueToothModule **)(this + 4),false);
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
