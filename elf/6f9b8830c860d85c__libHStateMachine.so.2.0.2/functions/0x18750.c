// 功能：通过过程链接表转发对 HierarchicalStateMachine::reference_count::dec 的调用。
// 名称：dec
// 地址：0x18750
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::reference_count::dec(void)

{
  dec();
  return;
}
