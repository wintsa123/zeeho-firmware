// 功能：通过过程链接表转发对 HierarchicalStateMachine::SmHandler::addState 的调用。
// 名称：addState
// 地址：0x1813c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::SmHandler::addState
          (SmHandler *this,shared_ptr *param_1,shared_ptr *param_2)

{
  addState(this,param_1,param_2);
  return;
}
