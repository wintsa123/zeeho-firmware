// 功能：析构 SetupDrParkline 对象。
// 名称：~SetupDrParkline
// 地址：0x72e74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrParkline::~SetupDrParkline() */

SetupDrParkline * __thiscall SetupDrParkline::~SetupDrParkline(SetupDrParkline *this)

{
  *(undefined ***)this = &PTR__SetupDrParkline_00187a48;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
