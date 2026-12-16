// 功能：MessageQueue：移除 Message。
// 名称：removeMessage
// 地址：0x11830
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::removeMessage(unsigned int) */

void service_utils::MessageQueue::removeMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x35,
                  "void service_utils::MessageQueue::removeMessage(uintptr_t)");
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_1 + 8);
  return;
}
