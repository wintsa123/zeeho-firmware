// 功能：MessageQueue：发送 Message。
// 名称：sendMessage
// 地址：0x11864
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::sendMessage(android::sp<android::MessageHandler> const&, unsigned
   int) */

void service_utils::MessageQueue::sendMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x3b,
                  "void service_utils::MessageQueue::sendMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)param_2);
  return;
}
