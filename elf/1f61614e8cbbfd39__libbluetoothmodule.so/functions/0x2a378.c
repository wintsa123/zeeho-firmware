// 功能：通过过程链接表转发对 BlueToothModule::saveFolderListInfo 的调用。
// 名称：saveFolderListInfo
// 地址：0x2a378
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::saveFolderListInfo(BlueToothModule *this,BtFolderInfoList *param_1)

{
  saveFolderListInfo(this,param_1);
  return;
}
