// 功能：析构 BnPlatformControl 对象。
// 名称：~BnPlatformControl
// 地址：0x21ed8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021e7e) */
/* WARNING: Removing unreachable block (ram,0x00021e84) */
/* WARNING: Removing unreachable block (ram,0x00021e8e) */
/* spplfctrl::BnPlatformControl::~BnPlatformControl() */

BnPlatformControl * __thiscall
spplfctrl::BnPlatformControl::~BnPlatformControl(BnPlatformControl *this)

{
  *(undefined4 *)this = 0x37000;
  *(undefined4 *)(this + 0x10) = 0x37158;
  *(undefined4 *)(this + 4) = 0x370f8;
  android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
            ((BnInterface<spplfctrl::IPlatformControl> *)this);
  return this;
}
