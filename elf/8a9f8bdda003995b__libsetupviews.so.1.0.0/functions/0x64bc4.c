// 功能：析构 SetupPage 对象。
// 名称：~SetupPage
// 地址：0x64bc4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPage::~SetupPage() */

SetupPage * __thiscall SetupPage::~SetupPage(SetupPage *this)

{
  *(undefined ***)this = &PTR__SetupPage_00186ef4;
  if (*(int *)(this + 8) != 0) {
    FUN_00064b9e();
  }
  return this;
}
