// 功能：析构 ECReportEvent 对象。
// 名称：~ECReportEvent
// 地址：0x4f6ac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECReportEvent::~ECReportEvent() */

ECReportEvent * __thiscall ECReportEvent::~ECReportEvent(ECReportEvent *this)

{
  ~ECReportEvent(this);
  operator_delete(this);
  return this;
}
