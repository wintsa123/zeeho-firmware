// 功能：析构 SysLanguageDutch 对象。
// 名称：~SysLanguageDutch
// 地址：0x6dfc8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageDutch::~SysLanguageDutch() */

SysLanguageDutch * __thiscall SysLanguageDutch::~SysLanguageDutch(SysLanguageDutch *this)

{
  *(undefined ***)this = &PTR__SysLanguageDutch_00187140;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
