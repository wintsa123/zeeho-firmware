// 功能：析构 SetupDesktop 对象。
// 名称：~SetupDesktop
// 地址：0x7183c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktop::~SetupDesktop() */

SetupDesktop * __thiscall SetupDesktop::~SetupDesktop(SetupDesktop *this)

{
  *(undefined ***)this = &PTR__SetupDesktop_00187590;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
