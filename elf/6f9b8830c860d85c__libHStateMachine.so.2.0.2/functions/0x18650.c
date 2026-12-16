// 功能：通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。
// 名称：Message
// 地址：0x18650
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::Message::Message(Message *this,weak_ptr *param_1,int param_2)

{
  Message(this,param_1,param_2);
  return;
}
