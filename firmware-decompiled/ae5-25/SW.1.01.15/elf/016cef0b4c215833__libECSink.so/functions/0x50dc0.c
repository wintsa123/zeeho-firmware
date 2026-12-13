// 功能：析构 ExitECReport 对象。
// 名称：~ExitECReport
// 地址：0x50dc0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ExitECReport::~ExitECReport() */

ExitECReport * __thiscall ExitECReport::~ExitECReport(ExitECReport *this)

{
  *(undefined ***)this = &PTR__ExitECReport_00074374;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
