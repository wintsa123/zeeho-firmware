// 功能：通过过程链接表转发对 OALWorkQueueThread::setQueue 的调用。
// 名称：setQueue
// 地址：0x4d474
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALWorkQueueThread::setQueue(OALWorkQueueThread *this,OALWorkQueue *param_1)

{
  setQueue(this,param_1);
  return;
}
