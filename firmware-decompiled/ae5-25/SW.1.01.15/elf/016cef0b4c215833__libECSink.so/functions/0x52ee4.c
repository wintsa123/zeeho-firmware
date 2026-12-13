// 功能：功能未能确认；可见对 OALWorkQueue::shutdown、switchToPrivate 的调用。
// 名称：shutdown
// 地址：0x52ee4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::shutdown() */

void __thiscall ECStateMachine::shutdown(ECStateMachine *this)

{
  OALWorkQueue::shutdown((OALWorkQueue *)(this + 4));
  switchToPrivate(this,1);
  return;
}
