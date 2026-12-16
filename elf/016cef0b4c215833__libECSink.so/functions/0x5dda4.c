// 功能：构造 OALEventCenter 对象。
// 名称：OALEventCenter
// 地址：0x5dda4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::OALEventCenter(ECIntegration*, std::shared_ptr<ECReportProcess>&) */

OALEventCenter * __thiscall
OALEventCenter::OALEventCenter(OALEventCenter *this,ECIntegration *param_1,shared_ptr *param_2)

{
  OALInternalEventProcess *this_00;

  *(ECIntegration **)this = param_1;
  ReportEventQueue::ReportEventQueue((ReportEventQueue *)(this + 4),param_2);
  this_00 = operator_new(8);
  OALInternalEventProcess::OALInternalEventProcess(this_00,this);
  InternalEventQueue::InternalEventQueue
            ((InternalEventQueue *)(this + 0x94),(InternalEventProcess *)this_00);
  return this;
}
