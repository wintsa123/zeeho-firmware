// 功能：构造 ReportEventWorkItem 对象。
// 名称：ReportEventWorkItem
// 地址：0x5eef8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventWorkItem::ReportEventWorkItem(std::shared_ptr<ECReportEvent>&,
   std::shared_ptr<ECReportProcess>&) */

ReportEventWorkItem * __thiscall
ReportEventWorkItem::ReportEventWorkItem
          (ReportEventWorkItem *this,shared_ptr *param_1,shared_ptr *param_2)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__ReportEventWorkItem_00074eb0;
  std::shared_ptr<ECReportEvent>::shared_ptr((shared_ptr<ECReportEvent> *)(this + 4),param_1);
  std::shared_ptr<ECReportProcess>::shared_ptr((shared_ptr<ECReportProcess> *)(this + 0xc),param_2);
  return this;
}
