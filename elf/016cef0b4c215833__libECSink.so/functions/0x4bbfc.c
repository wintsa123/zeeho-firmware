// 功能：通过过程链接表转发对 ECReportEvent::~ECReportEvent 的调用。
// 名称：~ECReportEvent
// 地址：0x4bbfc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECReportEvent::~ECReportEvent(ECReportEvent *this)

{
  ~ECReportEvent(this);
  return;
}
