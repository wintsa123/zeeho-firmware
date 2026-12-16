// 功能：析构 ECProbeTimer 对象。
// 名称：~ECProbeTimer
// 地址：0x528f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::~ECProbeTimer() */

ECProbeTimer * __thiscall ECProbeTimer::~ECProbeTimer(ECProbeTimer *this)

{
  *(undefined ***)this = &PTR__ECProbeTimer_00074498;
  OALThread::~OALThread((OALThread *)this);
  return this;
}
