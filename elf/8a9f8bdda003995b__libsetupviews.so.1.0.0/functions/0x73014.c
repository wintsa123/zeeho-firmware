// 功能：析构 SetupDrRevrCVBS1 对象。
// 名称：~SetupDrRevrCVBS1
// 地址：0x73014
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS1::~SetupDrRevrCVBS1() */

SetupDrRevrCVBS1 * __thiscall SetupDrRevrCVBS1::~SetupDrRevrCVBS1(SetupDrRevrCVBS1 *this)

{
  *(undefined ***)this = &PTR__SetupDrRevrCVBS1_001879f8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
