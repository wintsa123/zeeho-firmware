// 功能：析构 InternalEventQueue 对象。
// 名称：~InternalEventQueue
// 地址：0x5e422
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::~InternalEventQueue() */

InternalEventQueue * __thiscall InternalEventQueue::~InternalEventQueue(InternalEventQueue *this)

{
  GalMutex::~GalMutex((GalMutex *)(this + 0x78));
  std::shared_ptr<InternalEventProcess>::~shared_ptr
            ((shared_ptr<InternalEventProcess> *)(this + 0x70));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)this);
  return this;
}
