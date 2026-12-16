// 功能：析构 SetupPanel 对象。
// 名称：~SetupPanel
// 地址：0x6fa2c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanel::~SetupPanel() */

SetupPanel * __thiscall SetupPanel::~SetupPanel(SetupPanel *this)

{
  ~SetupPanel(this);
  operator_delete(this,0x18);
  return this;
}
