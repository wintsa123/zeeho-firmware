// 功能：功能未能确认；可见对 ECStateMachine::isStopped 的调用。
// 名称：stop
// 地址：0x4e6dc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::stop() */

undefined4 __thiscall ECIntegration::stop(ECIntegration *this)

{
  ECStateMachine::isStopped((ECStateMachine *)(this + 0x134));
  return 1;
}
