// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1d188
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d16c) */
/* WARNING: Removing unreachable block (ram,0x0001d15a) */
/* WARNING: Removing unreachable block (ram,0x0001d152) */
/* WARNING: Removing unreachable block (ram,0x0001d164) */
/* WARNING: Removing unreachable block (ram,0x0001d174) */
/* android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface() */

BpInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface
          (BpInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback((IPlfCtrlCallback *)this);
  return this;
}
