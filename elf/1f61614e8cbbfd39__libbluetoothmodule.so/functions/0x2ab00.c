// 功能：通过过程链接表转发对 BlueToothModule::btAudioDoFolderDown 的调用。
// 名称：btAudioDoFolderDown
// 地址：0x2ab00
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioDoFolderDown(_BTAddr *param_1,uint param_2,uint param_3,ushort param_4)

{
  btAudioDoFolderDown(param_1,param_2,param_3,param_4);
  return;
}
