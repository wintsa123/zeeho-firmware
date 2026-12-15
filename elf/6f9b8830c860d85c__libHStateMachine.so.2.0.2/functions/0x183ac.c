// 功能：通过过程链接表转发对 HierarchicalStateMachine::Mutex::lock 的调用。
// 名称：lock
// 地址：0x183ac
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}
