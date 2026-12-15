// 功能：ReportEventQueue：发送 ReportEventNonBlock。
// 名称：sendReportEventNonBlock
// 地址：0x5edb2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::sendReportEventNonBlock(std::shared_ptr<ECReportEvent>&) */

void __thiscall
ReportEventQueue::sendReportEventNonBlock(ReportEventQueue *this,shared_ptr *param_1)

{
  ReportEventWorkItem *this_00;
  shared_ptr<OALWorkItem> asStack_18 [12];

  this_00 = operator_new(0x14);
  ReportEventWorkItem::ReportEventWorkItem(this_00,param_1,(shared_ptr *)(this + 0x70));
  std::shared_ptr<OALWorkItem>::shared_ptr<ReportEventWorkItem,void>(asStack_18,this_00);
  OALWorkQueue::queueWork((OALWorkQueue *)this,(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return;
}
