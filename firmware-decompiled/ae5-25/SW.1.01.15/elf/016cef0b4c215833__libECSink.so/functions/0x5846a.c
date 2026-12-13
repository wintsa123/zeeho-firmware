// 功能：功能未能确认；可见对 Autolock::Autolock、push_back 的调用。
// 名称：queueWork
// 地址：0x5846a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::queueWork(std::shared_ptr<OALWorkItem> const&) */

void __thiscall OALWorkQueue::queueWork(OALWorkQueue *this,shared_ptr *param_1)

{
  Autolock aAStack_c [4];

  Autolock::Autolock(aAStack_c,(GalMutex *)(this + 0x38));
  std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::push_back
            ((deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *)
             this,param_1);
  Autolock::~Autolock(aAStack_c);
  Semaphore::up((Semaphore *)(this + 0x28));
  return;
}
