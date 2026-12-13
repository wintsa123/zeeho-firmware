// 功能：析构 WorkQueue 对象。
// 名称：~WorkQueue
// 地址：0x41f9814e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueue::~WorkQueue() */

WorkQueue * __thiscall spappframework::WorkQueue::~WorkQueue(WorkQueue *this)

{
  Mutex::~Mutex((Mutex *)(this + 0x2c));
  QSemaphore::~QSemaphore((QSemaphore *)(this + 0x28));
  std::
  deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
  ::~deque((deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
            *)this);
  return this;
}
