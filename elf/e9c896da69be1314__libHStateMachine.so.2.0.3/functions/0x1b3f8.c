// 功能：实现 __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo…：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>、shared_ptr，包含循环遍历，读写参数对象字段。
// 名称：__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
// 地址：0x1b3f8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*) */

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_3,param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}
