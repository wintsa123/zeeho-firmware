// 功能：构造 ECProbeState 对象。
// 名称：ECProbeState
// 地址：0x52396
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeState::ECProbeState(ECIntegration*) */

ECProbeState * __thiscall ECProbeState::ECProbeState(ECProbeState *this,ECIntegration *param_1)

{
  ECState::ECState((ECState *)this);
  *(undefined ***)this = &PTR__ECProbeState_00074478;
  *(ECIntegration **)(this + 8) = param_1;
  ECProbeTimer::ECProbeTimer((ECProbeTimer *)(this + 0xc),param_1,this);
  return this;
}
