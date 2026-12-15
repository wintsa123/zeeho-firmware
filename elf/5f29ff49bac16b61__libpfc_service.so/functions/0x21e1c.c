// 功能：构造 BnPlatformControl 对象。
// 名称：BnPlatformControl
// 地址：0x21e1c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlatformControl::BnPlatformControl() */

BnPlatformControl * __thiscall
spplfctrl::BnPlatformControl::BnPlatformControl(BnPlatformControl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<spplfctrl::IPlatformControl>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
