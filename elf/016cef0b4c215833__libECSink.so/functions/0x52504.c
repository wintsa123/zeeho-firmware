// 功能：析构 ECState 对象。
// 名称：~ECState
// 地址：0x52504
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECState::~ECState() */

ECState * __thiscall ECState::~ECState(ECState *this)

{
  ~ECState(this);
  operator_delete(this);
  return this;
}
