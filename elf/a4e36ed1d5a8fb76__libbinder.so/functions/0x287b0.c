// 功能：通过过程链接表转发对 android::IPCThreadState::shutdown 的调用。
// 名称：shutdown
// 地址：0x287b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::shutdown(void)

{
  shutdown();
  return;
}
