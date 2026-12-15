// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：id
// 地址：0x1c7d6
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::id() */

undefined4 __thiscall HierarchicalStateMachine::Thread::id(Thread *this)

{
  return *(undefined4 *)(this + 4);
}
