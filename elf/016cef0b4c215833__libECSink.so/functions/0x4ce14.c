// 功能：通过过程链接表转发对 ReportEventQueue::sendReportEventNonBlock 的调用。
// 名称：sendReportEventNonBlock
// 地址：0x4ce14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
ReportEventQueue::sendReportEventNonBlock(ReportEventQueue *this,shared_ptr *param_1)

{
  sendReportEventNonBlock(this,param_1);
  return;
}
