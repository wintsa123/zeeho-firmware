// 功能：通过过程链接表转发对 BlueToothModule::final 的调用。
// 名称：final
// 地址：0x2a9d8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::final(void)

{
  final();
  return;
}
