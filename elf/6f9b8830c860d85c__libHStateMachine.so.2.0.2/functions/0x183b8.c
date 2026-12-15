// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::putRef 的调用。
// 名称：putRef
// 地址：0x183b8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this)

{
  putRef(this);
  return;
}
