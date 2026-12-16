// 功能：通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessageDelayed 的调用。
// 名称：sendMessageDelayed
// 地址：0x18224
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::Handler::sendMessageDelayed(Message *param_1,longlong param_2)

{
  sendMessageDelayed(param_1,param_2);
  return;
}
