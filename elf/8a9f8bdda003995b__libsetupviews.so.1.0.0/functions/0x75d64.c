// 功能：析构 SetupWifiName 对象。
// 名称：~SetupWifiName
// 地址：0x75d64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiName::~SetupWifiName() */

SetupWifiName * __thiscall SetupWifiName::~SetupWifiName(SetupWifiName *this)

{
  *(undefined ***)this = &PTR__SetupWifiName_00187e60;
  std::__cxx11::string::_M_dispose();
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
