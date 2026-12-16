// 功能：析构 SetupCvbs 对象。
// 名称：~SetupCvbs
// 地址：0x7029c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbs::~SetupCvbs() */

SetupCvbs * __thiscall SetupCvbs::~SetupCvbs(SetupCvbs *this)

{
  ~SetupCvbs(this);
  operator_delete(this,0x18);
  return this;
}
