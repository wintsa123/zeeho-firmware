// 功能：通过过程链接表转发对 BlueToothModule::saveBondStatus 的调用。
// 名称：saveBondStatus
// 地址：0x2acf0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::saveBondStatus(BlueToothModule *this,bool param_1)

{
  saveBondStatus(this,param_1);
  return;
}
