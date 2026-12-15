// 功能：通过过程链接表转发对 BlueToothModule::btAudioGetFolderInfo 的调用。
// 名称：btAudioGetFolderInfo
// 地址：0x29f10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btAudioGetFolderInfo(BlueToothModule *this,_BTAddr *param_1)

{
  btAudioGetFolderInfo(this,param_1);
  return;
}
