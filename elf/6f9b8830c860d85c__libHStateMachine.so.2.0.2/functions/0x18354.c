// 功能：通过过程链接表转发对 HierarchicalStateMachine::Thread::join 的调用。
// 名称：join
// 地址：0x18354
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Thread::join(Thread *this)

{
  join(this);
  return;
}
