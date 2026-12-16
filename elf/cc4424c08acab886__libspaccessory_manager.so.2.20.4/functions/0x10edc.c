// 功能：通过过程链接表转发对 android::ProcessState::startThreadPool 的调用。
// 名称：startThreadPool
// 地址：0x10edc
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}
