// 功能：析构 BnPlfCtrlCallback 对象。
// 名称：~BnPlfCtrlCallback
// 地址：0x17124
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001710a) */
/* WARNING: Removing unreachable block (ram,0x000170f8) */
/* WARNING: Removing unreachable block (ram,0x00017100) */
/* WARNING: Removing unreachable block (ram,0x00017112) */
/* spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback() */

BnPlfCtrlCallback * __thiscall
spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
            ((BnInterface<spplfctrl::IPlfCtrlCallback> *)this);
  return this;
}
