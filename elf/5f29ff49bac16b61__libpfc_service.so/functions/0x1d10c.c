// 功能：析构 IPlfCtrlCallback 对象。
// 名称：~IPlfCtrlCallback
// 地址：0x1d10c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d0ee) */
/* WARNING: Removing unreachable block (ram,0x0001d0e6) */
/* WARNING: Removing unreachable block (ram,0x0001d0f8) */
/* spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback() */

IPlfCtrlCallback * __thiscall spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
