// 功能：析构 SetupAECQuality 对象。
// 名称：~SetupAECQuality
// 地址：0x744bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECQuality::~SetupAECQuality() */

SetupAECQuality * __thiscall SetupAECQuality::~SetupAECQuality(SetupAECQuality *this)

{
  *(undefined ***)this = &PTR__SetupAECQuality_00187cd4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
