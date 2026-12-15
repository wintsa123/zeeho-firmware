// 功能：BlueToothModule：设置 BtAudio。
// 名称：setBtAudio
// 地址：0x2d200
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setBtAudio(bool) */

void __thiscall BlueToothModule::setBtAudio(BlueToothModule *this,bool param_1)

{
  enableBtAudio(this,param_1);
  setBtAduioTakeState(this,param_1);
  return;
}
