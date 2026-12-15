// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x18598
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}
