// 功能：通过过程链接表转发对 HierarchicalStateMachine::Thread::yield 的调用。
// 名称：yield
// 地址：0x18664
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::Thread::yield(void)

{
  yield();
  return;
}
