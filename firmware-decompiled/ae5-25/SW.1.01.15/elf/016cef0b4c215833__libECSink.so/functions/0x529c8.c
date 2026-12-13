// 功能：构造 ECRunningState 对象。
// 名称：ECRunningState
// 地址：0x529c8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECRunningState::ECRunningState(ECIntegration*) */

ECRunningState * __thiscall
ECRunningState::ECRunningState(ECRunningState *this,ECIntegration *param_1)

{
  ECState::ECState((ECState *)this);
  *(undefined ***)this = &PTR__ECRunningState_0007455c;
  *(ECIntegration **)(this + 4) = param_1;
  return this;
}
