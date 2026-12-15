// 功能：通过过程链接表转发对 BlueToothModule::btGetHfpConnectionState 的调用。
// 名称：btGetHfpConnectionState
// 地址：0x2a530
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btGetHfpConnectionState(_BTAddr *param_1)

{
  btGetHfpConnectionState(param_1);
  return;
}
