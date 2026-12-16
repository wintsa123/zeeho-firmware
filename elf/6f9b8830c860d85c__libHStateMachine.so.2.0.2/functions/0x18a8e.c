// 功能：实现 processMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::HaltingState::processMessage，读写参数对象字段，返回处理结果。
// 名称：processMessage
// 地址：0x18a8e
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::HaltingState::processMessage(HierarchicalStateMachine::Message&)
    */

undefined4 HierarchicalStateMachine::SmHandler::HaltingState::processMessage(Message *param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return 1;
}
