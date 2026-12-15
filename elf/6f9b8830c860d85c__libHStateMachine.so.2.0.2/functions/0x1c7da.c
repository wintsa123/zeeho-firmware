// 功能：将调用转交给 sched_yield，不传入参数。
// 名称：yield
// 地址：0x1c7da
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::yield() */

void HierarchicalStateMachine::Thread::yield(void)

{
  sched_yield();
  return;
}
