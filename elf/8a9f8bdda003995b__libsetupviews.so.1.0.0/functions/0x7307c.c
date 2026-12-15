// 功能：析构 SetupDrRevrCVBS3 对象。
// 名称：~SetupDrRevrCVBS3
// 地址：0x7307c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS3::~SetupDrRevrCVBS3() */

SetupDrRevrCVBS3 * __thiscall SetupDrRevrCVBS3::~SetupDrRevrCVBS3(SetupDrRevrCVBS3 *this)

{
  *(undefined ***)this = &PTR__SetupDrRevrCVBS3_00187a20;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
