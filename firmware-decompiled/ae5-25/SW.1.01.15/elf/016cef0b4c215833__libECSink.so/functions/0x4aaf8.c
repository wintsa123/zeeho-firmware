// 功能：通过过程链接表转发对 InternalEventQueue::InternalEventQueue 的调用。
// 名称：InternalEventQueue
// 地址：0x4aaf8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
InternalEventQueue::InternalEventQueue(InternalEventQueue *this,InternalEventProcess *param_1)

{
  InternalEventQueue(this,param_1);
  return;
}
