// 功能：通过过程链接表转发对 HierarchicalStateMachine::SmHandler::SmHandler 的调用。
// 名称：SmHandler
// 地址：0x18160
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::SmHandler::SmHandler
          (SmHandler *this,StateMachine *param_1,weak_ptr *param_2)

{
  SmHandler(this,param_1,param_2);
  return;
}
