// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x184d8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,StateInfo *param_1)

{
  shared_ptr(this,param_1);
  return;
}
