// 功能：将调用转交给 readyToRun，不传入参数。
// 名称：readyToRun
// 地址：0x11b78
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::MessageQueue::readyToRun() */

void __thiscall service_utils::MessageQueue::readyToRun(MessageQueue *this)

{
  readyToRun();
  return;
}
