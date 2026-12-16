// 功能：通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessage 的调用。
// 名称：sendMessage
// 地址：0x18260
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Handler::sendMessage(Handler *this,Message *param_1)

{
  sendMessage(this,param_1);
  return;
}
