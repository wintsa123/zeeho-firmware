// 功能：蓝牙模块接口 btGetStateOn 调用 BlueToothModuleImpl::BTIMPL_GetState。
// 名称：btGetStateOn
// 地址：0x2b74a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetStateOn(bool&) */

void __thiscall BlueToothModule::btGetStateOn(BlueToothModule *this,bool *param_1)

{
  int iVar1;

  iVar1 = BlueToothModuleImpl::BTIMPL_GetState();
  *param_1 = iVar1 == 0;
  return;
}
