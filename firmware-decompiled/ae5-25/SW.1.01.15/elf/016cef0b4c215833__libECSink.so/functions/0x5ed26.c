// 功能：功能未能确认；可见对 OALWorkQueue::setInvokerName、OALWorkQueue::start 的调用。
// 名称：start
// 地址：0x5ed26
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::start() */

undefined4 __thiscall ReportEventQueue::start(ReportEventQueue *this)

{
  undefined4 uVar1;

  OALWorkQueue::setInvokerName((OALWorkQueue *)this,"EC-RpEQ");
  uVar1 = OALWorkQueue::start((OALWorkQueue *)this);
  return uVar1;
}
