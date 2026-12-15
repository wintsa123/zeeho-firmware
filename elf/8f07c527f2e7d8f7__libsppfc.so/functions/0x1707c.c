// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1707c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017060) */
/* WARNING: Removing unreachable block (ram,0x0001704e) */
/* WARNING: Removing unreachable block (ram,0x00017046) */
/* WARNING: Removing unreachable block (ram,0x00017058) */
/* WARNING: Removing unreachable block (ram,0x00017068) */
/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface() */

BnInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback((IPlfCtrlCallback *)this);
  return this;
}
