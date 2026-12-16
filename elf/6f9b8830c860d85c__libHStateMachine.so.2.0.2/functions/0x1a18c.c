// 功能：StateMachine：发送 Message。
// 名称：sendMessage
// 地址：0x1a18c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::sendMessage(int) */

void HierarchicalStateMachine::StateMachine::sendMessage(int param_1)

{
  Handler *this;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];

  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessage",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    this = (Handler *)
           __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      Handler::sendMessage(this,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
