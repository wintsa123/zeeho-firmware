// 功能：通过过程链接表转发对 HierarchicalStateMachine::weak_ptr::promote 的调用。
// 名称：promote
// 地址：0x18944
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote(void)

{
  promote();
  return;
}
