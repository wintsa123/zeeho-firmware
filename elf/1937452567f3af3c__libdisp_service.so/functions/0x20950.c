// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x20950
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<dispctrl::IDispControl>::BnInterface() */

BnInterface<dispctrl::IDispControl> * __thiscall
android::BnInterface<dispctrl::IDispControl>::BnInterface(BnInterface<dispctrl::IDispControl> *this)

{
  dispctrl::IDispControl::IDispControl((IDispControl *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x343b8;
  *(undefined4 *)(this + 0x10) = 0x34584;
  *(undefined4 *)(this + 4) = 0x34524;
  return this;
}
