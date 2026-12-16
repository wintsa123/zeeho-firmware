// 功能：InfoModuleImpl：设置 BluetoohReadStatus。
// 名称：setBluetoohReadStatus
// 地址：0x42098820
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::setBluetoohReadStatus(bool) */

void __thiscall InfoModuleImpl::setBluetoohReadStatus(InfoModuleImpl *this,bool param_1)

{
  this[0x1c] = (InfoModuleImpl)param_1;
  return;
}
