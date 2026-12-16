// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x21d04
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlatformControl>::BnInterface() */

BnInterface<spplfctrl::IPlatformControl> * __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  spplfctrl::IPlatformControl::IPlatformControl((IPlatformControl *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x3741c;
  *(undefined4 *)(this + 0x10) = 0x37570;
  *(undefined4 *)(this + 4) = 0x37510;
  return this;
}
