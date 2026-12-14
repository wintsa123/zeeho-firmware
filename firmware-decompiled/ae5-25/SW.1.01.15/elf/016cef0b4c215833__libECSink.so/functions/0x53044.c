// 功能：实现 switchToPrivate：处理相关业务逻辑；调用 ECStateMachine::switchToPrivate、Autolock::Autolock、fwrite、fputc、Autolock::~Autolock，使用字符串 "state switch error,unknown state type"，并访问全局量 LAB_0005312e，根据条件分支处理。
// 名称：switchToPrivate
// 地址：0x53044
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::switchToPrivate(ECStateType) */

undefined4 __thiscall ECStateMachine::switchToPrivate(ECStateMachine *this,int param_2)

{
  int *piVar1;
  int iVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(this + 0x94));
  piVar1 = (int *)std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false> *)
                             (this + 0x74));
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  if (param_2 == iVar2) goto LAB_0005312e;
  piVar1 = (int *)std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false> *)
                             (this + 0x74));
  (**(code **)(*piVar1 + 0x10))(piVar1);
  if (param_2 == 2) {
    std::shared_ptr<ECState>::operator=
              ((shared_ptr<ECState> *)(this + 0x74),(shared_ptr *)(this + 0x7c));
  }
  else if (param_2 < 3) {
    if (param_2 == 0) {
      std::shared_ptr<ECState>::operator=
                ((shared_ptr<ECState> *)(this + 0x74),(shared_ptr *)(this + 0x8c));
    }
    else {
      if (param_2 != 1) goto LAB_000530f4;
      std::shared_ptr<ECState>::operator=
                ((shared_ptr<ECState> *)(this + 0x74),(shared_ptr *)(this + 0x84));
    }
  }
  else {
LAB_000530f4:
    fwrite("state switch error,unknown state type",1,0x25,stderr);
    fputc(10,stderr);
  }
  piVar1 = (int *)std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false> *)
                             (this + 0x74));
  (**(code **)(*piVar1 + 0xc))(piVar1);
LAB_0005312e:
  Autolock::~Autolock(aAStack_14);
  return 1;
}
