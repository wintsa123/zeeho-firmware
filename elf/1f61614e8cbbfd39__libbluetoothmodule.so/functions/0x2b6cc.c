// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_SetScanModeConnectable，不传入参数。
// 名称：btSetScanModeConnectable
// 地址：0x2b6cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetScanModeConnectable() */

void BlueToothModule::btSetScanModeConnectable(void)

{
  BlueToothModuleImpl::BTIMPL_SetScanModeConnectable();
  return;
}
