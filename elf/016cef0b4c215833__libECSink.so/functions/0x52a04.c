// 功能：析构 ECRunningState 对象。
// 名称：~ECRunningState
// 地址：0x52a04
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECRunningState::~ECRunningState() */

ECRunningState * __thiscall ECRunningState::~ECRunningState(ECRunningState *this)

{
  *(undefined ***)this = &PTR__ECRunningState_0007455c;
  ECState::~ECState((ECState *)this);
  return this;
}
