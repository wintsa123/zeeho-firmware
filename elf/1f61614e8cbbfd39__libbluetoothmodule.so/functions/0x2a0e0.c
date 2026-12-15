// 功能：通过过程链接表转发对 BlueToothModule::btGetA2dpConnectionState 的调用。
// 名称：btGetA2dpConnectionState
// 地址：0x2a0e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btGetA2dpConnectionState(_BTAddr *param_1)

{
  btGetA2dpConnectionState(param_1);
  return;
}
