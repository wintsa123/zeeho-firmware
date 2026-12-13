// 功能：析构 ECStopState 对象。
// 名称：~ECStopState
// 地址：0x52ca8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStopState::~ECStopState() */

ECStopState * __thiscall ECStopState::~ECStopState(ECStopState *this)

{
  ~ECStopState(this);
  operator_delete(this);
  return this;
}
