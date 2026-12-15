// 功能：通过过程链接表转发对 android::IPCThreadState::getCallingPid 的调用。
// 名称：getCallingPid
// 地址：0x206c4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::getCallingPid(void)

{
  getCallingPid();
  return;
}
