// 功能：功能未能确认；可见对 OALWorkQueue::setInvokerName、OALWorkQueue::start 的调用。
// 名称：start
// 地址：0x5e47a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::start() */

undefined4 __thiscall InternalEventQueue::start(InternalEventQueue *this)

{
  undefined4 uVar1;

  OALWorkQueue::setInvokerName((OALWorkQueue *)this,"AA-IntrEQ");
  uVar1 = OALWorkQueue::start((OALWorkQueue *)this);
  return uVar1;
}
