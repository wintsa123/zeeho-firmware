// 功能：析构 SetupCvbsSwitch 对象。
// 名称：~SetupCvbsSwitch
// 地址：0x70198
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsSwitch::~SetupCvbsSwitch() */

SetupCvbsSwitch * __thiscall SetupCvbsSwitch::~SetupCvbsSwitch(SetupCvbsSwitch *this)

{
  ~SetupCvbsSwitch(this);
  operator_delete(this,0x14);
  return this;
}
