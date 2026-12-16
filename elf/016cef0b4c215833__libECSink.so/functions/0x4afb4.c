// 功能：通过过程链接表转发对 InternalEventQueue::shutdown 的调用。
// 名称：shutdown
// 地址：0x4afb4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall InternalEventQueue::shutdown(InternalEventQueue *this)

{
  shutdown(this);
  return;
}
