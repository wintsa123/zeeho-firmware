// 功能：MessageQueue：发送 MessageDelayed。
// 名称：sendMessageDelayed
// 地址：0x117f8
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::sendMessageDelayed(unsigned int, long long) */

void service_utils::MessageQueue::sendMessageDelayed(uint param_1,longlong param_2)

{
  undefined4 in_r1;
  undefined8 uStack_10;

  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_10 = param_2;
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x2d,
                  "void service_utils::MessageQueue::sendMessageDelayed(uintptr_t, nsecs_t)");
  }
  uStack_10 = CONCAT44(in_r1,(sp *)param_2);
  android::Looper::sendMessageDelayed
            (CONCAT44((int)&uStack_10 + 4,*(int *)(param_1 + 0xc)),(sp *)param_2,
             (Message *)((ulonglong)param_2 >> 0x20));
  return;
}
