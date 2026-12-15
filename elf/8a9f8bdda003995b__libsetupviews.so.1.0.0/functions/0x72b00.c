// 功能：析构 SetupBT 对象。
// 名称：~SetupBT
// 地址：0x72b00
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBT::~SetupBT() */

SetupBT * __thiscall SetupBT::~SetupBT(SetupBT *this)

{
  ~SetupBT(this);
  operator_delete(this,0x18);
  return this;
}
