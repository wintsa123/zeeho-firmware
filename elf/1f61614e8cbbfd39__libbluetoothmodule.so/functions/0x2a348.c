// 功能：通过过程链接表转发对 BlueToothModule::btSetState 的调用。
// 名称：btSetState
// 地址：0x2a348
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btSetState(BlueToothModule *this,bool param_1)

{
  btSetState(this,param_1);
  return;
}
