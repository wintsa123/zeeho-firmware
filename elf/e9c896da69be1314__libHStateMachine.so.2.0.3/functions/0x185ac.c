// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
// 地址：0x185ac
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (param_1,param_2);
  return;
}
