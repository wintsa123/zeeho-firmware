// 功能：析构 SetupSystemDetection 对象。
// 名称：~SetupSystemDetection
// 地址：0x74488
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemDetection::~SetupSystemDetection() */

SetupSystemDetection * __thiscall
SetupSystemDetection::~SetupSystemDetection(SetupSystemDetection *this)

{
  *(undefined ***)this = &PTR__SetupSystemDetection_00187d4c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
