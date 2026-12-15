// 功能：实现 unhandledMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::unhandledMessage、AutoTrace::AutoTrace、AutoTrace::~AutoTrace，使用字符串 "StateMachine"，返回处理结果。
// 名称：unhandledMessage
// 地址：0x18ca8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::unhandledMessage(HierarchicalStateMachine::Message&) */

void HierarchicalStateMachine::StateMachine::unhandledMessage(Message *param_1)

{
  AutoTrace aAStack_3c [52];

  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","unhandledMessage",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}
