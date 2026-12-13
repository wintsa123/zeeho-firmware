// 功能：析构 ECProbeState 对象。
// 名称：~ECProbeState
// 地址：0x523e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeState::~ECProbeState() */

ECProbeState * __thiscall ECProbeState::~ECProbeState(ECProbeState *this)

{
  *(undefined ***)this = &PTR__ECProbeState_00074478;
  ECProbeTimer::shutdown((ECProbeTimer *)(this + 0xc));
  ECProbeTimer::~ECProbeTimer((ECProbeTimer *)(this + 0xc));
  ECState::~ECState((ECState *)this);
  return this;
}
