// 功能：构造 WorkQueue 对象。
// 名称：WorkQueue
// 地址：0x1cdf4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::WorkQueue() */

WorkQueue * __thiscall HierarchicalStateMachine::WorkQueue::WorkQueue(WorkQueue *this)

{
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0x5c);
  std::
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  ::_Deque_base(this_00);
  Semaphore::Semaphore((Semaphore *)(this_00 + 0x28));
  Mutex::Mutex((Mutex *)(this_00 + 0x38));
  this_00[0x58] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )0x0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x54) = 4;
  this_00[0x59] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )0x0;
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this,(WorkQueueImpl *)this_00);
  return this;
}
