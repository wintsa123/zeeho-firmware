// 功能：实现 threadLoop：处理相关业务逻辑；调用 service_utils::MessageQueue::threadLoop、android::Looper::pollOnce，返回处理结果。
// 名称：threadLoop
// 地址：0x11744
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::threadLoop() */

undefined4 __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  android::Looper::pollOnce(*(int *)(this + 0xc),*(int **)(this + 0x10),(int *)0x0,(void **)0x0);
  return 1;
}
