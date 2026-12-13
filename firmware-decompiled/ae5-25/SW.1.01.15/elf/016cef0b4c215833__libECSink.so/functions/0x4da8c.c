// 功能：通过过程链接表转发对 ECProbeTimer::~ECProbeTimer 的调用。
// 名称：~ECProbeTimer
// 地址：0x4da8c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECProbeTimer::~ECProbeTimer(ECProbeTimer *this)

{
  ~ECProbeTimer(this);
  return;
}
