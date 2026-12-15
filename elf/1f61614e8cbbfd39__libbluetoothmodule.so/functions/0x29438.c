// 功能：通过过程链接表转发对 BlueToothModule::btGetLocalAddress 的调用。
// 名称：btGetLocalAddress
// 地址：0x29438
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btGetLocalAddress(BlueToothModule *this,QByteArray *param_1)

{
  btGetLocalAddress(this,param_1);
  return;
}
