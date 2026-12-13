// 功能：功能未能确认；可见对 ECIntegration::config、ECProbeTimer::startup 的调用。
// 名称：enter
// 地址：0x52446
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeState::enter() */

void __thiscall ECProbeState::enter(ECProbeState *this)

{
  int *piVar1;
  __shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_10 [8];

  ECIntegration::config();
  piVar1 = (int *)std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_10);
  *(int *)(this + 4) = *piVar1 * 100;
  ECProbeTimer::startup((ECProbeTimer *)(this + 0xc));
  std::shared_ptr<ECConfig>::~shared_ptr((shared_ptr<ECConfig> *)a_Stack_10);
  return;
}
