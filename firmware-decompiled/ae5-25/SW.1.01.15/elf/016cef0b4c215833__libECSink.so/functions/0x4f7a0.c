// 功能：构造 ExitECReport 对象。
// 名称：ExitECReport
// 地址：0x4f7a0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ExitECReport::ExitECReport(int) */

ExitECReport * __thiscall ExitECReport::ExitECReport(ExitECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__ExitECReport_00074374;
  *(int *)(this + 4) = param_1;
  return this;
}
