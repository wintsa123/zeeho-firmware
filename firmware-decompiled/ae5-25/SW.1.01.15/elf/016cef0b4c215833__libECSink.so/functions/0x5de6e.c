// 功能：OALEventCenter：发送 Event。
// 名称：sendEvent
// 地址：0x5de6e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::sendEvent(std::shared_ptr<InternalEvent>&) */

undefined4 __thiscall OALEventCenter::sendEvent(OALEventCenter *this,shared_ptr *param_1)

{
  InternalEventQueue::sendInternalEvent((InternalEventQueue *)(this + 0x94),param_1);
  return 0;
}
