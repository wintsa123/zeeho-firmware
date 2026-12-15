// 功能：实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quitNow、AutoTrace::AutoTrace、FUN_00018b16、Handler::obtainMessage、Handler::sendMessageAtFrontOfQueue，使用字符串 "SmHandler"，返回处理结果。
// 名称：quitNow
// 地址：0x1a5a8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::quitNow() */

void __thiscall HierarchicalStateMachine::SmHandler::quitNow(SmHandler *this)

{
  undefined4 local_90;
  undefined4 local_8c;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];

  AutoTrace::AutoTrace(aAStack_88,"SmHandler","quitNow",true);
  local_90 = *(undefined4 *)(this + 0x14);
  local_8c = *(undefined4 *)(this + 0x18);
  FUN_00018b16();
  Handler::obtainMessage((int)aMStack_54,(weak_ptr *)this);
  Handler::sendMessageAtFrontOfQueue((Handler *)this,aMStack_54);
  Message::~Message(aMStack_54);
  FUN_00018ae4(&local_90);
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
