// 功能：通过过程链接表转发对 BlueToothModule::btAudioGetNowPlayingInfo 的调用。
// 名称：btAudioGetNowPlayingInfo
// 地址：0x29dec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioGetNowPlayingInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  btAudioGetNowPlayingInfo(param_1,param_2,param_3);
  return;
}
