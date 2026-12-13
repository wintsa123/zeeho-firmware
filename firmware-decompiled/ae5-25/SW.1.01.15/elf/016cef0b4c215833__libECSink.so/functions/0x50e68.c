// 功能：析构 RunningStatusChangeECReport 对象。
// 名称：~RunningStatusChangeECReport
// 地址：0x50e68
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RunningStatusChangeECReport::~RunningStatusChangeECReport() */

RunningStatusChangeECReport * __thiscall
RunningStatusChangeECReport::~RunningStatusChangeECReport(RunningStatusChangeECReport *this)

{
  *(undefined ***)this = &PTR__RunningStatusChangeECReport_00074388;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
