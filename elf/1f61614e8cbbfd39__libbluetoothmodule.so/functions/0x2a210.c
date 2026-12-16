// 功能：通过过程链接表转发对 BlueToothModule::btRemoveBond 的调用。
// 名称：btRemoveBond
// 地址：0x2a210
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btRemoveBond(_BTAddr *param_1)

{
  btRemoveBond(param_1);
  return;
}
