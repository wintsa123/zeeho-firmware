// 功能：通过过程链接表转发对 BlueToothModule::btStopAutoConnection 的调用。
// 名称：btStopAutoConnection
// 地址：0x298f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btStopAutoConnection(void)

{
  btStopAutoConnection();
  return;
}
