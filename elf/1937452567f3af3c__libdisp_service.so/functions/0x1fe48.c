// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1fe48
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<dispctrl::IDispControl>::BpInterface(android::sp<android::IBinder> const&)
    */

BpInterface<dispctrl::IDispControl> * __thiscall
android::BpInterface<dispctrl::IDispControl>::BpInterface
          (BpInterface<dispctrl::IDispControl> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  dispctrl::IDispControl::IDispControl((IDispControl *)this);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 4),param_1 + 0x14);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
