// 功能：通过过程链接表转发对 android::ProcessState::startThreadPool 的调用。
// 名称：startThreadPool
// 地址：0x13d0c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}
