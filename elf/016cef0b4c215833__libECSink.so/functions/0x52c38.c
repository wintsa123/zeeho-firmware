// 功能：构造 ECStopState 对象。
// 名称：ECStopState
// 地址：0x52c38
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStopState::ECStopState(ECIntegration*) */

ECStopState * __thiscall ECStopState::ECStopState(ECStopState *this,ECIntegration *param_1)

{
  ECState::ECState((ECState *)this);
  *(undefined ***)this = &PTR__ECStopState_00074588;
  *(ECIntegration **)(this + 4) = param_1;
  return this;
}
