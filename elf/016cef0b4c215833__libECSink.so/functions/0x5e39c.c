// 功能：构造 InternalEventQueue 对象。
// 名称：InternalEventQueue
// 地址：0x5e39c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::InternalEventQueue(InternalEventProcess*) */

InternalEventQueue * __thiscall
InternalEventQueue::InternalEventQueue(InternalEventQueue *this,InternalEventProcess *param_1)

{
  shared_ptr<InternalEventProcess> asStack_18 [12];

  OALWorkQueue::OALWorkQueue((OALWorkQueue *)this,1,99999);
  std::shared_ptr<InternalEventProcess>::shared_ptr
            ((shared_ptr<InternalEventProcess> *)(this + 0x70));
  GalMutex::GalMutex((GalMutex *)(this + 0x78));
  std::shared_ptr<InternalEventProcess>::shared_ptr<InternalEventProcess,void>(asStack_18,param_1);
  std::shared_ptr<InternalEventProcess>::operator=
            ((shared_ptr<InternalEventProcess> *)(this + 0x70),(shared_ptr *)asStack_18);
  std::shared_ptr<InternalEventProcess>::~shared_ptr(asStack_18);
  return this;
}
