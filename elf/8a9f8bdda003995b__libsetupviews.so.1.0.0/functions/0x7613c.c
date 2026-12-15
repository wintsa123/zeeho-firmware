// 功能：析构 SetupWifi 对象。
// 名称：~SetupWifi
// 地址：0x7613c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifi::~SetupWifi() */

SetupWifi * __thiscall SetupWifi::~SetupWifi(SetupWifi *this)

{
  *(undefined ***)this = &PTR__SetupWifi_00187e74;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
