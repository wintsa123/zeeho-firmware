// 功能：析构 ECStateMachine 对象。
// 名称：~ECStateMachine
// 地址：0x52e5e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::~ECStateMachine() */

ECStateMachine * __thiscall ECStateMachine::~ECStateMachine(ECStateMachine *this)

{
  GalMutex::~GalMutex((GalMutex *)(this + 0x94));
  std::shared_ptr<ECState>::~shared_ptr((shared_ptr<ECState> *)(this + 0x8c));
  std::shared_ptr<ECState>::~shared_ptr((shared_ptr<ECState> *)(this + 0x84));
  std::shared_ptr<ECState>::~shared_ptr((shared_ptr<ECState> *)(this + 0x7c));
  std::shared_ptr<ECState>::~shared_ptr((shared_ptr<ECState> *)(this + 0x74));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)(this + 4));
  return this;
}
