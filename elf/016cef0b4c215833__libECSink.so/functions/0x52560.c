// 功能：构造 ECProbeTimer 对象。
// 名称：ECProbeTimer
// 地址：0x52560
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::ECProbeTimer(ECIntegration*, ECProbeState*) */

ECProbeTimer * __thiscall
ECProbeTimer::ECProbeTimer(ECProbeTimer *this,ECIntegration *param_1,ECProbeState *param_2)

{
  OALThread::OALThread((OALThread *)this);
  *(undefined ***)this = &PTR__ECProbeTimer_00074498;
  this[0x10] = (ECProbeTimer)0x0;
  *(ECIntegration **)(this + 0x14) = param_1;
  *(ECProbeState **)(this + 0x18) = param_2;
  return this;
}
