// 功能：InternalEventQueue：发送 InternalEventNonBlock。
// 名称：sendInternalEventNonBlock
// 地址：0x5e4fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::sendInternalEventNonBlock(std::shared_ptr<InternalEvent>&) */

void __thiscall
InternalEventQueue::sendInternalEventNonBlock(InternalEventQueue *this,shared_ptr *param_1)

{
  InternalEventWorkItem *this_00;
  shared_ptr<OALWorkItem> asStack_18 [12];

  this_00 = operator_new(0x14);
  InternalEventWorkItem::InternalEventWorkItem(this_00,param_1,(shared_ptr *)(this + 0x70));
  std::shared_ptr<OALWorkItem>::shared_ptr<InternalEventWorkItem,void>(asStack_18,this_00);
  OALWorkQueue::queueWork((OALWorkQueue *)this,(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return;
}
