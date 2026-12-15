// 功能：通过过程链接表转发对 android::Looper::sendMessageDelayed 的调用。
// 名称：sendMessageDelayed
// 地址：0x11658
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::sendMessageDelayed(longlong param_1,sp *param_2,Message *param_3)

{
  sendMessageDelayed(param_1,param_2,param_3);
  return;
}
