// 功能：析构 ReportEventWorkItem 对象。
// 名称：~ReportEventWorkItem
// 地址：0x5f074
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventWorkItem::~ReportEventWorkItem() */

ReportEventWorkItem * __thiscall
ReportEventWorkItem::~ReportEventWorkItem(ReportEventWorkItem *this)

{
  ~ReportEventWorkItem(this);
  operator_delete(this);
  return this;
}
