// 功能：通过过程链接表转发对 InternalEventQueue::sendInternalEvent 的调用。
// 名称：sendInternalEvent
// 地址：0x4c0b8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall InternalEventQueue::sendInternalEvent(InternalEventQueue *this,shared_ptr *param_1)

{
  sendInternalEvent(this,param_1);
  return;
}
