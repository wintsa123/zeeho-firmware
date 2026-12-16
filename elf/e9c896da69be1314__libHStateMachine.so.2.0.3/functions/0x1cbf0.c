// 功能：实现 queueWork：处理相关业务逻辑；调用 HierarchicalStateMachine::WorkQueue::queueWork、Autolock::Autolock、HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>、atomic::add、Autolock::~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：queueWork
// 地址：0x1cbf0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::queueWork(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&) */

void __thiscall HierarchicalStateMachine::WorkQueue::queueWork(WorkQueue *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  shared_ptr *psStack_14;

  this_00 = *(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
              **)(this + 4);
  psStack_14 = param_1;
  Autolock::Autolock((Autolock *)&psStack_14,(Mutex *)(this_00 + 0x38));
  puVar2 = *(undefined4 **)(this_00 + 0x18);
  if (puVar2 == (undefined4 *)(*(int *)(this_00 + 0x20) + -8)) {
    std::
    deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
    ::
    _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
              (this_00,param_1);
  }
  else {
    piVar1 = *(int **)param_1;
    puVar2[1] = *(undefined4 *)(param_1 + 4);
    *puVar2 = piVar1;
    if (piVar1 != (int *)0x0) {
      atomic::add(piVar1,1);
    }
    *(int *)(this_00 + 0x18) = *(int *)(this_00 + 0x18) + 8;
  }
  Autolock::~Autolock((Autolock *)&psStack_14);
  Semaphore::up((Semaphore *)(this_00 + 0x28));
  return;
}
