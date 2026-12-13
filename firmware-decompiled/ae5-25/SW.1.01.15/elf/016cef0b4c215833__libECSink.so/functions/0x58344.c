// 功能：析构 OALWorkQueue 对象。
// 名称：~OALWorkQueue
// 地址：0x58344
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::~OALWorkQueue() */

OALWorkQueue * __thiscall OALWorkQueue::~OALWorkQueue(OALWorkQueue *this)

{
  GalMutex::~GalMutex((GalMutex *)(this + 0x38));
  Semaphore::~Semaphore((Semaphore *)(this + 0x28));
  std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~deque
            ((deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *)
             this);
  return this;
}
