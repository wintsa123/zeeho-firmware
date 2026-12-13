// 功能：析构 ECProbeState 对象。
// 名称：~ECProbeState
// 地址：0x52428
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeState::~ECProbeState() */

ECProbeState * __thiscall ECProbeState::~ECProbeState(ECProbeState *this)

{
  ~ECProbeState(this);
  operator_delete(this);
  return this;
}
