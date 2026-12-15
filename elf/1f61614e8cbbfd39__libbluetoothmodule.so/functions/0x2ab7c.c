// 功能：通过过程链接表转发对 BlueToothModule::devcelistview_disconnect 的调用。
// 名称：devcelistview_disconnect
// 地址：0x2ab7c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModule::devcelistview_disconnect(BlueToothModule *this,ulonglong param_1,int param_2)

{
  devcelistview_disconnect(this,param_1,param_2);
  return;
}
