// 功能：析构 ReportEventWorkItem 对象。
// 名称：~ReportEventWorkItem
// 地址：0x5f02c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventWorkItem::~ReportEventWorkItem() */

ReportEventWorkItem * __thiscall
ReportEventWorkItem::~ReportEventWorkItem(ReportEventWorkItem *this)

{
  *(undefined ***)this = &PTR__ReportEventWorkItem_00074eb0;
  std::shared_ptr<ECReportProcess>::~shared_ptr((shared_ptr<ECReportProcess> *)(this + 0xc));
  std::shared_ptr<ECReportEvent>::~shared_ptr((shared_ptr<ECReportEvent> *)(this + 4));
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
