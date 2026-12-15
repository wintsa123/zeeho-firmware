// 功能：析构 SetupTimeCorrection 对象。
// 名称：~SetupTimeCorrection
// 地址：0x9b69c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::~SetupTimeCorrection() */

SetupTimeCorrection * __thiscall
SetupTimeCorrection::~SetupTimeCorrection(SetupTimeCorrection *this)

{
  ~SetupTimeCorrection(this);
  operator_delete(this,0x38);
  return this;
}
