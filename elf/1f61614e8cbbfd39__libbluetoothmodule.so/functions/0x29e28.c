// 功能：通过过程链接表转发对 BlueToothModule::btAudioSetAbsoluteVolume 的调用。
// 名称：btAudioSetAbsoluteVolume
// 地址：0x29e28
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioSetAbsoluteVolume(_BTAddr *param_1,uchar param_2)

{
  btAudioSetAbsoluteVolume(param_1,param_2);
  return;
}
