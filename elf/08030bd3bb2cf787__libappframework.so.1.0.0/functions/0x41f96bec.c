// 功能：通过过程链接表转发对 spappframework::WorkQueue::queueWork 的调用。
// 名称：queueWork
// 地址：0x41f96bec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void spappframework::WorkQueue::queueWork(QSharedPointer *param_1)

{
  queueWork(param_1);
  return;
}
