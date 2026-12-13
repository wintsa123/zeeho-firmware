// 功能：功能未能确认；可见对 OALThread::join 的调用。
// 名称：shutdown
// 地址：0x522cc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::shutdown() */

void __thiscall ECProbeTimer::shutdown(ECProbeTimer *this)

{
  if (this[0x10] == (ECProbeTimer)0x1) {
    this[0x10] = (ECProbeTimer)0x0;
    OALThread::join((OALThread *)this);
  }
  return;
}
