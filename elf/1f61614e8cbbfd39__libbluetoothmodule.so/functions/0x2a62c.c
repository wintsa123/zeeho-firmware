// 功能：通过过程链接表转发对 BlueToothModule::btAudioGetAudioStatus 的调用。
// 名称：btAudioGetAudioStatus
// 地址：0x2a62c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioGetAudioStatus(_BTAddr *param_1)

{
  btAudioGetAudioStatus(param_1);
  return;
}
