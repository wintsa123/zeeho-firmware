// 功能：BtAudioTransferProgram::unborrowed：记录音频源被归还的日志，并调用 BlueToothModule::setBtAudio(*(this+4),true) 开启蓝牙音频。
// 名称：unborrowed
// 地址：0x2e798
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::unborrowed() */

void __thiscall BtAudioTransferProgram::unborrowed(BtAudioTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","unborrowed");
  AutoPrint::point(aAStack_2c,0xa3);
  local_24 = 1;
  uStack_20 = 0xa4;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtAudioTransferProgram::unborrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,"bt audio source is unborrowed by the other application module.");
  QDebug::~QDebug(aQStack_30);
  BlueToothModule::setBtAudio(*(BlueToothModule **)(this + 4),true);
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
