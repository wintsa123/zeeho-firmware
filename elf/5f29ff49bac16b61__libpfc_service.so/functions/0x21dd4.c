// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21dd4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021d7c) */
/* WARNING: Removing unreachable block (ram,0x00021d68) */
/* WARNING: Removing unreachable block (ram,0x00021d62) */
/* WARNING: Removing unreachable block (ram,0x00021d72) */
/* WARNING: Removing unreachable block (ram,0x00021d86) */
/* android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface() */

BnInterface<spplfctrl::IPlatformControl> * __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  *(undefined4 *)this = 0x3741c;
  *(undefined4 *)(this + 0x10) = 0x37570;
  *(undefined4 *)(this + 4) = 0x37510;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spplfctrl::IPlatformControl::~IPlatformControl((IPlatformControl *)this);
  return this;
}
