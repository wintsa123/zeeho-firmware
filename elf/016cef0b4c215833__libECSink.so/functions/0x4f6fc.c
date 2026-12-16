// 功能：构造 RunningStatusChangeECReport 对象。
// 名称：RunningStatusChangeECReport
// 地址：0x4f6fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RunningStatusChangeECReport::RunningStatusChangeECReport(int) */

RunningStatusChangeECReport * __thiscall
RunningStatusChangeECReport::RunningStatusChangeECReport
          (RunningStatusChangeECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__RunningStatusChangeECReport_00074388;
  *(int *)(this + 4) = param_1;
  return this;
}
