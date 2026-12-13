// 功能：通过过程链接表转发对 InternalEventQueue::sendInternalEventNonBlock 的调用。
// 名称：sendInternalEventNonBlock
// 地址：0x4b02c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
InternalEventQueue::sendInternalEventNonBlock(InternalEventQueue *this,shared_ptr *param_1)

{
  sendInternalEventNonBlock(this,param_1);
  return;
}
