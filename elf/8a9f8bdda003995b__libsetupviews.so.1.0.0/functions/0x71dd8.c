// 功能：析构 SetupDiscPage 对象。
// 名称：~SetupDiscPage
// 地址：0x71dd8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPage::~SetupDiscPage() */

SetupDiscPage * __thiscall SetupDiscPage::~SetupDiscPage(SetupDiscPage *this)

{
  ~SetupDiscPage(this);
  operator_delete(this,0xc);
  return this;
}
