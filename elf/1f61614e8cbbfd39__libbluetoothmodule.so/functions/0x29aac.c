// 功能：通过过程链接表转发对 BlueToothModuleImpl::BTIMPL_GetLocalName 的调用。
// 名称：BTIMPL_GetLocalName
// 地址：0x29aac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModuleImpl::BTIMPL_GetLocalName(BlueToothModuleImpl *this,char *param_1,int param_2)

{
  BTIMPL_GetLocalName(this,param_1,param_2);
  return;
}
