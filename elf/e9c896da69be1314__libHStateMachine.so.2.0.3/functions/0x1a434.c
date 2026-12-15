// 功能：StateMachine：发送 MessageDelayed。
// 名称：sendMessageDelayed
// 地址：0x1a434
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::sendMessageDelayed(int, long long) */

void HierarchicalStateMachine::StateMachine::sendMessageDelayed(int param_1,longlong param_2)

{
  Message *pMVar1;
  AutoTrace aAStack_90 [52];
  Message aMStack_5c [64];

  AutoTrace::AutoTrace(aAStack_90,"StateMachine","sendMessageDelayed",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    pMVar1 = (Message *)
             __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (pMVar1 != (Message *)0x0) {
      Handler::obtainMessage((int)aMStack_5c);
      Handler::sendMessageDelayed(pMVar1,param_2);
      Message::~Message(aMStack_5c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_90);
  return;
}
