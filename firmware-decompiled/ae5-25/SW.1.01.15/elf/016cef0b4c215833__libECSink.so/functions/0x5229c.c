// 功能：实现 startup：处理相关业务逻辑；调用 ECProbeTimer::startup、OALThread::setName、OALThread::start，使用字符串 "PbTimer"，返回处理结果。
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
