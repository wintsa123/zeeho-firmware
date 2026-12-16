// 功能：BtAudioTransferProgram::taked：记录 taked 打点后，调用 BlueToothModule::setBtAudio(*(this+4),false) 关闭蓝牙音频。
// 名称：taked
// 地址：0x2e1a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::taked() */

void BtAudioTransferProgram::taked(void)

{
  int in_r0;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"bluetoothmodule.cpp","taked");
  AutoPrint::point(aAStack_18,0x8f);
  BlueToothModule::setBtAudio(*(BlueToothModule **)(in_r0 + 4),false);
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
