// 功能：通过过程链接表转发对 libbinder.so::android::IPCThreadState::self 的调用。
// 名称：self
// 地址：0x10e9c
// 组件：log_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
  self();
  return;
}
