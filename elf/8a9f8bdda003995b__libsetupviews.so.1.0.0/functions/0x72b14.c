// 功能：析构 SetupBlueToothPage 对象。
// 名称：~SetupBlueToothPage
// 地址：0x72b14
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBlueToothPage::~SetupBlueToothPage() */

SetupBlueToothPage * __thiscall SetupBlueToothPage::~SetupBlueToothPage(SetupBlueToothPage *this)

{
  *(undefined ***)this = &PTR__SetupBlueToothPage_001878d8;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
