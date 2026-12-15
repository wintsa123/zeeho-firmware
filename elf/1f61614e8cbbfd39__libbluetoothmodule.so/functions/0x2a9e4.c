// 功能：通过过程链接表转发对 BlueToothModule::btCreateBond 的调用。
// 名称：btCreateBond
// 地址：0x2a9e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btCreateBond(_BTAddr *param_1)

{
  btCreateBond(param_1);
  return;
}
