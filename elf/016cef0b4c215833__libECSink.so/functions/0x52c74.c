// 功能：析构 ECStopState 对象。
// 名称：~ECStopState
// 地址：0x52c74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStopState::~ECStopState() */

ECStopState * __thiscall ECStopState::~ECStopState(ECStopState *this)

{
  *(undefined ***)this = &PTR__ECStopState_00074588;
  ECState::~ECState((ECState *)this);
  return this;
}
