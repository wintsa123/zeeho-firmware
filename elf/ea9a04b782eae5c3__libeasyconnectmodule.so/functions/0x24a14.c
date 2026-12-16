// 功能：EasyConnectModule：读取 ECActiveState。
// 名称：getECActiveState
// 地址：0x24a14
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::getECActiveState() */

undefined4 __thiscall EasyConnectModule::getECActiveState(EasyConnectModule *this)

{
  undefined4 uVar1;

  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    return 6;
  }
  uVar1 = EasyConnectModuleImpl::getActiveState(*(EasyConnectModuleImpl **)(this + 8));
  return uVar1;
}
