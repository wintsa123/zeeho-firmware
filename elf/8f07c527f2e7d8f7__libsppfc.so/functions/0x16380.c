// 功能：构造 BnPlfCtrlCallback 对象。
// 名称：BnPlfCtrlCallback
// 地址：0x16380
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlfCtrlCallback::BnPlfCtrlCallback() */

BnPlfCtrlCallback * __thiscall
spplfctrl::BnPlfCtrlCallback::BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<spplfctrl::IPlfCtrlCallback>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
