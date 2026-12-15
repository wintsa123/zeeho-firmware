// 功能：InfoModule：设置 BluetoohReadStatus。
// 名称：setBluetoohReadStatus
// 地址：0x42097014
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::setBluetoohReadStatus(bool) */

void __thiscall InfoModule::setBluetoohReadStatus(InfoModule *this,bool param_1)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  *(bool *)(*(int *)(this + 8) + 0x1c) = param_1;
  return;
}
