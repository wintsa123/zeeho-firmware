// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21dcc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021db0) */
/* WARNING: Removing unreachable block (ram,0x00021d9a) */
/* WARNING: Removing unreachable block (ram,0x00021d92) */
/* WARNING: Removing unreachable block (ram,0x00021da6) */
/* WARNING: Removing unreachable block (ram,0x00021db8) */
/* android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface() */

BnInterface<spplfctrl::IPlatformControl> * __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spplfctrl::IPlatformControl::~IPlatformControl((IPlatformControl *)this);
  return this;
}
