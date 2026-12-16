// 功能：析构 ReportEventQueue 对象。
// 名称：~ReportEventQueue
// 地址：0x5ecc4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::~ReportEventQueue() */

ReportEventQueue * __thiscall ReportEventQueue::~ReportEventQueue(ReportEventQueue *this)

{
  GalMutex::~GalMutex((GalMutex *)(this + 0x78));
  std::shared_ptr<ECReportProcess>::~shared_ptr((shared_ptr<ECReportProcess> *)(this + 0x70));
  OALWorkQueue::~OALWorkQueue((OALWorkQueue *)this);
  return this;
}
