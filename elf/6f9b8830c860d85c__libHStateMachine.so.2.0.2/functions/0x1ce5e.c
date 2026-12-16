// 功能：析构 WorkQueue 对象。
// 名称：~WorkQueue
// 地址：0x1ce5e
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::~WorkQueue() */

WorkQueue * __thiscall HierarchicalStateMachine::WorkQueue::~WorkQueue(WorkQueue *this)

{
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this);
  return this;
}
