// 功能：通过过程链接表转发对 BlueToothModule::btAudioDoSearchSong 的调用。
// 名称：btAudioDoSearchSong
// 地址：0x296a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioDoSearchSong(_BTAddr *param_1,char *param_2,ushort param_3)

{
  btAudioDoSearchSong(param_1,param_2,param_3);
  return;
}
