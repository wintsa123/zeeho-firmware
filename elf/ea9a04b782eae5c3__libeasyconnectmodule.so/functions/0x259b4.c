// 功能：EasyConnectPlugin::final：取插件 this+0x10 的 EasyConnectModule，非空时断开信号槽、调用 Activate_EasyConnctctrl 停用并清空模块共享指针。
// 名称：final
// 地址：0x259b4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::final() */

undefined4 EasyConnectPlugin::final(void)

{
  int iVar1;
  int in_r0;
  EasyConnectModule *this;
  EasyConnectModule *apEStack_18 [3];

  this = *(EasyConnectModule **)(in_r0 + 0x10);
  if (this == (EasyConnectModule *)0x0) {
    return 0;
  }
  apEStack_18[0] = this;
  AutoPrint::AutoPrint((AutoPrint *)apEStack_18,"easyconnectmodule.cpp","final");
  if (*(int *)(this + 8) != 0) {
    EasyConnectModule::disconnectSlots(this);
    EasyConnectModuleImpl::Activate_EasyConnctctrl(SUB41(*(undefined4 *)(this + 8),0));
    iVar1 = *(int *)(this + 0xc);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    if (iVar1 != 0) {
      FUN_00024cb2();
    }
  }
  AutoPrint::~AutoPrint((AutoPrint *)apEStack_18);
  return 0;
}
