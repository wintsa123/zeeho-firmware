// 功能：析构 SetupCvbsPage 对象。
// 名称：~SetupCvbsPage
// 地址：0x70144
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsPage::~SetupCvbsPage() */

SetupCvbsPage * __thiscall SetupCvbsPage::~SetupCvbsPage(SetupCvbsPage *this)

{
  *(undefined ***)this = &PTR__SetupCvbsPage_00187418;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
