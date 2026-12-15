// 功能：析构 WorkQueueThread 对象。
// 名称：~WorkQueueThread
// 地址：0x1c854
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread() */

WorkQueueThread * __thiscall
HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread(WorkQueueThread *this)

{
  *(undefined ***)this = &PTR__WorkQueueThread_0002eed4;
  Thread::~Thread((Thread *)this);
  return this;
}
