// 功能：通过过程链接表转发对 BlueToothModule::btGetRemoteHidAddress 的调用。
// 名称：btGetRemoteHidAddress
// 地址：0x2a05c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btGetRemoteHidAddress(BlueToothModule *this,_BTAddr *param_1)

{
  btGetRemoteHidAddress(this,param_1);
  return;
}
