// 功能：析构 base 对象。
// 名称：~base
// 地址：0x18acc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::base::~base() */

base * __thiscall HierarchicalStateMachine::base::~base(base *this)

{
  operator_delete(this,4);
  return this;
}
