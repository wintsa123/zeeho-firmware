// 功能：ECStateMachine：判断是否为 Stopped。
// 名称：isStopped
// 地址：0x52f06
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::isStopped() */

bool __thiscall ECStateMachine::isStopped(ECStateMachine *this)

{
  int *piVar1;
  int iVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(this + 0x94));
  piVar1 = (int *)std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false> *)
                             (this + 0x74));
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  Autolock::~Autolock(aAStack_14);
  return iVar2 == 1;
}
