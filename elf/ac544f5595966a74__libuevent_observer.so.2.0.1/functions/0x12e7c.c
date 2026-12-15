// 功能：通过过程链接表转发对 android::Looper::removeFd 的调用。
// 名称：removeFd
// 地址：0x12e7c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::removeFd(int param_1)

{
  removeFd(param_1);
  return;
}
