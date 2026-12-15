// 功能：析构 SetupCvbs 对象。
// 名称：~SetupCvbs
// 地址：0x7027c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbs::~SetupCvbs() */

SetupCvbs * __thiscall SetupCvbs::~SetupCvbs(SetupCvbs *this)

{
  *(undefined ***)this = &PTR__SetupCvbs_001873f8;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
