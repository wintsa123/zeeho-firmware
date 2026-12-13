// 功能：构造 ReportEventQueue 对象。
// 名称：ReportEventQueue
// 地址：0x5ec70
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::ReportEventQueue(std::shared_ptr<ECReportProcess>&) */

ReportEventQueue * __thiscall
ReportEventQueue::ReportEventQueue(ReportEventQueue *this,shared_ptr *param_1)

{
  OALWorkQueue::OALWorkQueue((OALWorkQueue *)this,1,99999);
  std::shared_ptr<ECReportProcess>::shared_ptr((shared_ptr<ECReportProcess> *)(this + 0x70),param_1)
  ;
  GalMutex::GalMutex((GalMutex *)(this + 0x78));
  return this;
}
