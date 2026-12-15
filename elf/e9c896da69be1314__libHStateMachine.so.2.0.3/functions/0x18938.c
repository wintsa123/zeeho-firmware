// 功能：通过过程链接表转发对 HierarchicalStateMachine::Mutex::unlock 的调用。
// 名称：unlock
// 地址：0x18938
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Mutex::unlock(Mutex *this)

{
  unlock(this);
  return;
}
