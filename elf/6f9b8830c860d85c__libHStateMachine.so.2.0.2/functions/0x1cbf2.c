// 功能：实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run、Semaphore::down、Autolock::Autolock、shared_ptr、putRef，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：run
// 地址：0x1cbf2
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run() */

void __thiscall HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run(WorkQueueThread *this)

{
  int iVar1;
  int iVar2;
  Autolock aAStack_2c [4];
  undefined4 local_28;
  int *local_24;
  shared_ptr<HierarchicalStateMachine::WorkItem> asStack_20 [8];

  while( true ) {
    iVar2 = *(int *)(this + 0xc);
    if (*(char *)(iVar2 + 0x59) != '\0') {
      return;
    }
    Semaphore::down((Semaphore *)(iVar2 + 0x28));
    Autolock::Autolock(aAStack_2c,(Mutex *)(iVar2 + 0x38));
    iVar1 = std::operator-((_Deque_iterator *)(iVar2 + 0x18),(_Deque_iterator *)(iVar2 + 8));
    if (iVar1 == 0) {
      local_28 = 0;
      local_24 = (int *)0x0;
    }
    else {
      shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
                (asStack_20,*(shared_ptr **)(iVar2 + 8));
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x10) + -8) {
        shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
        operator_delete(*(void **)(iVar2 + 0xc));
        iVar1 = *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 0x14) = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        *(int *)(iVar2 + 0x10) = iVar1 + 0x200;
        *(int *)(iVar2 + 0xc) = iVar1;
      }
      else {
        shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
        iVar1 = *(int *)(iVar2 + 8) + 8;
      }
      *(int *)(iVar2 + 8) = iVar1;
      shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
                ((shared_ptr<HierarchicalStateMachine::WorkItem> *)&local_28,
                 (shared_ptr *)asStack_20);
      shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
    }
    Autolock::~Autolock(aAStack_2c);
    if ((local_24 == (int *)0x0) || (*(char *)(*(int *)(this + 0xc) + 0x59) != '\0')) break;
    (**(code **)(*local_24 + 8))();
    Thread::yield();
    shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  }
  shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  return;
}
