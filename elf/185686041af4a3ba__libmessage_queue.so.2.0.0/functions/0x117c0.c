// 功能：MessageQueue：发送 Message。
// 名称：sendMessage
// 地址：0x117c0
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::sendMessage(unsigned int) */

void service_utils::MessageQueue::sendMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x26,
                  "void service_utils::MessageQueue::sendMessage(uintptr_t)");
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)(param_1 + 8));
  return;
}
