// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::putRef 的调用。
// 名称：putRef
// 地址：0x18184
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef
               (void)

{
  putRef();
  return;
}
