// 功能：析构 DiParental8Ault 对象。
// 名称：~DiParental8Ault
// 地址：0x71c18
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental8Ault::~DiParental8Ault() */

DiParental8Ault * __thiscall DiParental8Ault::~DiParental8Ault(DiParental8Ault *this)

{
  *(undefined ***)this = &PTR__DiParental8Ault_0018773c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
