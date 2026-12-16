// 功能：析构 ECProbeTimer 对象。
// 名称：~ECProbeTimer
// 地址：0x52928
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::~ECProbeTimer() */

ECProbeTimer * __thiscall ECProbeTimer::~ECProbeTimer(ECProbeTimer *this)

{
  ~ECProbeTimer(this);
  operator_delete(this);
  return this;
}
