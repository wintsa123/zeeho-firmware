// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_StopAutoConnection，不传入参数。
// 名称：btStopAutoConnection
// 地址：0x2b6c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btStopAutoConnection() */

void BlueToothModule::btStopAutoConnection(void)

{
  BlueToothModuleImpl::BTIMPL_StopAutoConnection();
  return;
}
