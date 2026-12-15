// 功能：通过过程链接表转发对 android::Looper::getForThread 的调用。
// 名称：getForThread
// 地址：0x12fa8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::getForThread(void)

{
  getForThread();
  return;
}
