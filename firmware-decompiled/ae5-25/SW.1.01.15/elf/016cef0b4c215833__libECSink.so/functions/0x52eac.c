// 功能：功能未能确认；可见对 switchToPrivate、OALWorkQueue::setInvokerName 的调用。
// 名称：startup
// 地址：0x52eac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::startup() */

void __thiscall ECStateMachine::startup(ECStateMachine *this)

{
  switchToPrivate(this,0);
  OALWorkQueue::setInvokerName((OALWorkQueue *)(this + 4),"EC-sm");
  OALWorkQueue::start((OALWorkQueue *)(this + 4));
  return;
}
