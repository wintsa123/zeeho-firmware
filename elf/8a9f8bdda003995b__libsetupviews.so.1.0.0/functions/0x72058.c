// 功能：析构 SetupDisc 对象。
// 名称：~SetupDisc
// 地址：0x72058
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisc::~SetupDisc() */

SetupDisc * __thiscall SetupDisc::~SetupDisc(SetupDisc *this)

{
  ~SetupDisc(this);
  operator_delete(this,0x18);
  return this;
}
