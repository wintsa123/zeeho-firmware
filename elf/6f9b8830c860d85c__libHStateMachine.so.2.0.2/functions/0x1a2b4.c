// 功能：StateMachine：发送 MessageAtFrontOfQueue。
// 名称：sendMessageAtFrontOfQueue
// 地址：0x1a2b4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int) */

void HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int param_1)

{
  Handler *this;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];

  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessageAtFrontOfQueue",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    this = (Handler *)
           __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      Handler::sendMessageAtFrontOfQueue(this,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
