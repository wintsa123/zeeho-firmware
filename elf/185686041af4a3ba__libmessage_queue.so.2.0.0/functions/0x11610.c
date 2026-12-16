// 功能：通过过程链接表转发对 android::Thread::requestExitAndWait 的调用。
// 名称：requestExitAndWait
// 地址：0x11610
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExitAndWait(void)

{
  requestExitAndWait();
  return;
}
