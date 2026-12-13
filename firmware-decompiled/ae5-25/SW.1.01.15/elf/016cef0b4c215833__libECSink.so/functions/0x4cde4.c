// 功能：通过过程链接表转发对 ECProbeState::~ECProbeState 的调用。
// 名称：~ECProbeState
// 地址：0x4cde4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECProbeState::~ECProbeState(ECProbeState *this)

{
  ~ECProbeState(this);
  return;
}
