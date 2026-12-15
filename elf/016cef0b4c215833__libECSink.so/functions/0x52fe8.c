// 功能：实现 process：解析输入并执行相应处理流程；调用 ECStateMachine::process、Autolock::Autolock、Autolock::~Autolock，返回处理结果。
// 名称：process
// 地址：0x52fe8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::process(ECEvent&) */

undefined4 __thiscall ECStateMachine::process(ECStateMachine *this,ECEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(this + 0x94));
  piVar1 = (int *)std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false> *)
                             (this + 0x74));
  uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  Autolock::~Autolock(aAStack_14);
  return uVar2;
}
