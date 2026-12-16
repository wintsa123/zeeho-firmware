// 功能：通过过程链接表转发对 BlueToothModule::setCPCallState 的调用。
// 名称：setCPCallState
// 地址：0x29400
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::setCPCallState(BlueToothModule *this,bool param_1)

{
  setCPCallState(this,param_1);
  return;
}
