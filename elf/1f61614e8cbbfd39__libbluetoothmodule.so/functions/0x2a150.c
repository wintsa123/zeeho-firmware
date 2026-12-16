// 功能：通过过程链接表转发对 BlueToothModule::BTSrv_setPairingConfirmation 的调用。
// 名称：BTSrv_setPairingConfirmation
// 地址：0x2a150
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::BTSrv_setPairingConfirmation(_BTAddr *param_1,bool param_2)

{
  BTSrv_setPairingConfirmation(param_1,param_2);
  return;
}
