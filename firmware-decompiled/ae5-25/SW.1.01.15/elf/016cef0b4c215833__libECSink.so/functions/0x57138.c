// 功能：OALController：处理 PhoneAppExited 事件。
// 名称：onPhoneAppExited
// 地址：0x57138
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onPhoneAppExited() */

void __thiscall OALController::onPhoneAppExited(OALController *this)

{
  InternalCommonEvent *pIVar1;
  shared_ptr<InternalEvent> asStack_18 [12];

  pIVar1 = operator_new(0x10);
  InternalCommonEvent::InternalCommonEvent(pIVar1,1,6);
  std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>(asStack_18,pIVar1);
  OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_18);
  std::shared_ptr<InternalEvent>::~shared_ptr(asStack_18);
  return;
}
