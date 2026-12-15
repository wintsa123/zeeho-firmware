// 功能：析构 HaltingState 对象。
// 名称：~HaltingState
// 地址：0x18abe
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState() */

HaltingState * __thiscall
HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState(HaltingState *this)

{
  operator_delete(this,8);
  return this;
}
