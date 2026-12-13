// 功能：功能未能确认；可见对 ECStateMachineWorkItem::ECStateMachineWorkItem、OALWorkQueue::queueWork 的调用。
// 名称：switchTo
// 地址：0x52f8e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::switchTo(ECStateType) */

void __thiscall ECStateMachine::switchTo(ECStateMachine *this,undefined4 param_2)

{
  ECStateMachineWorkItem *pEVar1;
  shared_ptr<OALWorkItem> asStack_18 [12];

  pEVar1 = operator_new(0xc);
  ECStateMachineWorkItem::ECStateMachineWorkItem(pEVar1,this,param_2);
  std::shared_ptr<OALWorkItem>::shared_ptr<ECStateMachineWorkItem,void>(asStack_18,pEVar1);
  OALWorkQueue::queueWork((OALWorkQueue *)(this + 4),(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return;
}
