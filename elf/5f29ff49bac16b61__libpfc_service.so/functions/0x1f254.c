// 功能：构造 BpPlatformControl 对象。
// 名称：BpPlatformControl
// 地址：0x1f254
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::BpPlatformControl(android::sp<android::IBinder> const&) */

BpPlatformControl * __thiscall
BpPlatformControl::BpPlatformControl(BpPlatformControl *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spplfctrl::IPlatformControl>::BpInterface
            ((BpInterface<spplfctrl::IPlatformControl> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
