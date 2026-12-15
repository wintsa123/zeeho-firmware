// 功能：通过过程链接表转发对 android::IPCThreadState::clearDeathNotification 的调用。
// 名称：clearDeathNotification
// 地址：0x27c0c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::clearDeathNotification(int param_1,BpBinder *param_2)

{
  clearDeathNotification(param_1,param_2);
  return;
}
