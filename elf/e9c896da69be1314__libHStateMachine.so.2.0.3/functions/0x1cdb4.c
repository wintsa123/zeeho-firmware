// 功能：实现 putRef：设置、写入或发送数据；调用 atomic::add、operator_delete、__android_log_print、Mutex::~Mutex、Semaphore::~Semaphore，使用字符串 "Workqueue went out of scope without calling s…"，并访问全局量 DAT_0001d71c，根据条件分支处理。
// 名称：putRef
// 地址：0x1cdb4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef() */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this)

{
  int *piVar1;
  deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  int local_18;
  int local_14;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    atomic::add((atomic *)&local_18,piVar1,-1,piVar1 + 1,0);
    if (local_18 == 0) {
      if (local_14 == 0) {
        if (*(void **)this != (void *)0x0) {
          operator_delete(*(void **)this,8);
        }
        *(undefined4 *)this = 0;
      }
      this_00 = *(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
                  **)(this + 4);
      if (this_00 !=
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *)0x0) {
        if (*(int *)(this_00 + 0x50) != 0) {
          __android_log_print(5,&DAT_0001d71c,
                              "Workqueue went out of scope without calling shutdown!");
        }
        Mutex::~Mutex((Mutex *)(this_00 + 0x38));
        Semaphore::~Semaphore((Semaphore *)(this_00 + 0x28));
        std::
        deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        ::~deque(this_00);
        operator_delete(this_00,0x5c);
      }
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}
