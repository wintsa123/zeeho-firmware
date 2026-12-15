// 功能：析构 SetupFactoryPage 对象。
// 名称：~SetupFactoryPage
// 地址：0x74558
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::~SetupFactoryPage() */

SetupFactoryPage * __thiscall SetupFactoryPage::~SetupFactoryPage(SetupFactoryPage *this)

{
  *(undefined ***)this = &PTR__SetupFactoryPage_00187d80;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
