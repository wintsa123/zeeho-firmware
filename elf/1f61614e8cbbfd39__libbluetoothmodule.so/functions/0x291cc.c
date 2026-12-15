// 功能：通过过程链接表转发对 BlueToothModule::btGetSppConnectionState 的调用。
// 名称：btGetSppConnectionState
// 地址：0x291cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btGetSppConnectionState(_BTAddr *param_1)

{
  btGetSppConnectionState(param_1);
  return;
}
