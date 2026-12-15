// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f054
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f036) */
/* WARNING: Removing unreachable block (ram,0x0001f022) */
/* WARNING: Removing unreachable block (ram,0x0001f01a) */
/* WARNING: Removing unreachable block (ram,0x0001f02e) */
/* WARNING: Removing unreachable block (ram,0x0001f03e) */
/* android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface() */

BpInterface<spplfctrl::IPlatformControl> * __thiscall
android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface
          (BpInterface<spplfctrl::IPlatformControl> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spplfctrl::IPlatformControl::~IPlatformControl((IPlatformControl *)this);
  return this;
}
