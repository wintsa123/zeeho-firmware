// 功能：功能未能确认；可见对 OALThread::setName、OALThread::start 的调用。
// 名称：startup
// 地址：0x5229c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::startup() */

void __thiscall ECProbeTimer::startup(ECProbeTimer *this)

{
  this[0x10] = (ECProbeTimer)0x1;
  OALThread::setName((OALThread *)this,"PbTimer");
  OALThread::start((OALThread *)this);
  return;
}
