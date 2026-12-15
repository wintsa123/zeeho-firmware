// 功能：通过过程链接表转发对 service_utils::MessageQueue::start 的调用。
// 名称：start
// 地址：0x36ef0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::MessageQueue::start(void)

{
  start();
  return;
}
