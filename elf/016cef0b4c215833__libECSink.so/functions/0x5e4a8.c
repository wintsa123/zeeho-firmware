// 功能：InternalEventQueue：发送 InternalEvent。
// 名称：sendInternalEvent
// 地址：0x5e4a8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::sendInternalEvent(std::shared_ptr<InternalEvent>&) */

void __thiscall InternalEventQueue::sendInternalEvent(InternalEventQueue *this,shared_ptr *param_1)

{
  int *piVar1;
  Autolock aAStack_c [4];

  Autolock::Autolock(aAStack_c,(GalMutex *)(this + 0x78));
  piVar1 = (int *)std::
                  __shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x70));
  (**(code **)(*piVar1 + 8))(piVar1,param_1);
  Autolock::~Autolock(aAStack_c);
  return;
}
