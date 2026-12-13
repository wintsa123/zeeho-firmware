// 功能：通过过程链接表转发对 ReportEventQueue::sendReportEvent 的调用。
// 名称：sendReportEvent
// 地址：0x4b944
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ReportEventQueue::sendReportEvent(ReportEventQueue *this,shared_ptr *param_1)

{
  sendReportEvent(this,param_1);
  return;
}
