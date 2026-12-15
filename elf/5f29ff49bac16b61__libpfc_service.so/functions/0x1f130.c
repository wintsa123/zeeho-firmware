// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f130
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f004) */
/* WARNING: Removing unreachable block (ram,0x0001eff0) */
/* WARNING: Removing unreachable block (ram,0x0001efea) */
/* WARNING: Removing unreachable block (ram,0x0001effa) */
/* WARNING: Removing unreachable block (ram,0x0001f00e) */
/* android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface() */

BpInterface<spplfctrl::IPlatformControl> * __thiscall
android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface
          (BpInterface<spplfctrl::IPlatformControl> *this)

{
  *(undefined4 *)this = 0x36494;
  *(undefined4 *)(this + 0x14) = 0x365b4;
  *(undefined4 *)(this + 4) = 0x36584;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spplfctrl::IPlatformControl::~IPlatformControl((IPlatformControl *)this);
  return this;
}
