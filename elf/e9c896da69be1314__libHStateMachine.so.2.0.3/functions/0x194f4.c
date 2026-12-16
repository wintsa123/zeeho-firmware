// 功能：构造 pair 对象。
// 名称：pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
// 地址：0x194f4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   >::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,
   true>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&) */

pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
* __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
          (pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
           *this,shared_ptr *param_1,shared_ptr *param_2)

{
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)this,param_1);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(this + 8),param_2);
  return this;
}
