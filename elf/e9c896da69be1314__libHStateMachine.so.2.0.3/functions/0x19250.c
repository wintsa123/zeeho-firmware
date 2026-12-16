// 功能：析构 StateMachine 对象。
// 名称：~StateMachine
// 地址：0x19250
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  ~StateMachine(this);
  operator_delete(this,0x14);
  return this;
}
