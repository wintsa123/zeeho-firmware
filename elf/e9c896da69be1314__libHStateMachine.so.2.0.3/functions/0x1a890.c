// 功能：实现 __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>、putRef，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
// 地址：0x1a890
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*) */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  return;
}
