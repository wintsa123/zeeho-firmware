// 功能：析构 SysLanguageFrench 对象。
// 名称：~SysLanguageFrench
// 地址：0x6dffc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageFrench::~SysLanguageFrench() */

SysLanguageFrench * __thiscall SysLanguageFrench::~SysLanguageFrench(SysLanguageFrench *this)

{
  *(undefined ***)this = &PTR__SysLanguageFrench_00187154;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
