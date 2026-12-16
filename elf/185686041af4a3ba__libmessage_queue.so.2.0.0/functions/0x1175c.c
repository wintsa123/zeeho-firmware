// 功能：将调用转交给 threadLoop。
// 名称：threadLoop
// 地址：0x1175c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::MessageQueue::threadLoop() */

void __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}
