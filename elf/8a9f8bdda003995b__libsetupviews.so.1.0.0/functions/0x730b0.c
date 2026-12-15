// 功能：析构 SetupDrivingPage 对象。
// 名称：~SetupDrivingPage
// 地址：0x730b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::~SetupDrivingPage() */

SetupDrivingPage * __thiscall SetupDrivingPage::~SetupDrivingPage(SetupDrivingPage *this)

{
  *(undefined ***)this = &PTR__SetupDrivingPage_00187a7c;
  SetupPage::~SetupPage((SetupPage *)this);
  return this;
}
