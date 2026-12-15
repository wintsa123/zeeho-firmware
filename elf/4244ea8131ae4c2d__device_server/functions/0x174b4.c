// 功能：通过过程链接表转发对 service_utils::MessageQueue::sendMessage 的调用。
// 名称：sendMessage
// 地址：0x174b4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::MessageQueue::sendMessage(sp *param_1,uint param_2)

{
  sendMessage(param_1,param_2);
  return;
}
