// 功能：构造 OALWorkQueue 对象。
// 名称：OALWorkQueue
// 地址：0x531f6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::OALWorkQueue(int, int) */

OALWorkQueue * __thiscall OALWorkQueue::OALWorkQueue(OALWorkQueue *this,int param_1,int param_2)

{
  std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::deque
            ((deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *)
             this);
  Semaphore::Semaphore((Semaphore *)(this + 0x28));
  GalMutex::GalMutex((GalMutex *)(this + 0x38));
  *(undefined4 *)(this + 0x50) = 0;
  *(int *)(this + 0x54) = param_1;
  *(int *)(this + 0x58) = param_2;
  this[0x6c] = (OALWorkQueue)0x0;
  return this;
}
