// 功能：通过过程链接表转发对 android::IPCThreadState::requestDeathNotification 的调用。
// 名称：requestDeathNotification
// 地址：0x286f8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::requestDeathNotification(int param_1,BpBinder *param_2)

{
  requestDeathNotification(param_1,param_2);
  return;
}
