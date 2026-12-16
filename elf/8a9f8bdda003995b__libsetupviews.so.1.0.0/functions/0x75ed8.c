// 功能：析构 SetupWifiPassword 对象。
// 名称：~SetupWifiPassword
// 地址：0x75ed8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPassword::~SetupWifiPassword() */

SetupWifiPassword * __thiscall SetupWifiPassword::~SetupWifiPassword(SetupWifiPassword *this)

{
  *(undefined ***)this = &PTR__SetupWifiPassword_00187e44;
  std::__cxx11::string::_M_dispose();
  *(undefined ***)this = &PTR__SetupChangeItem_00186ec4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
