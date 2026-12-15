// 功能：析构 SetupDrRevrCVBS2 对象。
// 名称：~SetupDrRevrCVBS2
// 地址：0x73048
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS2::~SetupDrRevrCVBS2() */

SetupDrRevrCVBS2 * __thiscall SetupDrRevrCVBS2::~SetupDrRevrCVBS2(SetupDrRevrCVBS2 *this)

{
  *(undefined ***)this = &PTR__SetupDrRevrCVBS2_00187a0c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
