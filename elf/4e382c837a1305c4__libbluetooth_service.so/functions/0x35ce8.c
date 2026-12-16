// 功能：通过过程链接表转发对 service_utils::MessageQueue::MessageQueue 的调用。
// 名称：MessageQueue
// 地址：0x35ce8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  MessageQueue(this,param_1,param_2,param_3);
  return;
}
