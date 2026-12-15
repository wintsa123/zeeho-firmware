// 功能：析构 SetupWifiSwitch 对象。
// 名称：~SetupWifiSwitch
// 地址：0x75da0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiSwitch::~SetupWifiSwitch() */

SetupWifiSwitch * __thiscall SetupWifiSwitch::~SetupWifiSwitch(SetupWifiSwitch *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
