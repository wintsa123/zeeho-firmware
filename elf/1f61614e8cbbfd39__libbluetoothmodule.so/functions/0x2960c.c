// 功能：通过过程链接表转发对 BlueToothModule::btGetStateOn 的调用。
// 名称：btGetStateOn
// 地址：0x2960c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btGetStateOn(BlueToothModule *this,bool *param_1)

{
  btGetStateOn(this,param_1);
  return;
}
