// 功能：构造 BpPlfCtrlCallback 对象。
// 名称：BpPlfCtrlCallback
// 地址：0x1d2ac
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlfCtrlCallback::BpPlfCtrlCallback(android::sp<android::IBinder> const&) */

BpPlfCtrlCallback * __thiscall
BpPlfCtrlCallback::BpPlfCtrlCallback(BpPlfCtrlCallback *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spplfctrl::IPlfCtrlCallback>::BpInterface
            ((BpInterface<spplfctrl::IPlfCtrlCallback> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
