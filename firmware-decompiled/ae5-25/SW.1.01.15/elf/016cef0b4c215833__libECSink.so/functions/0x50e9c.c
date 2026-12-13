// 功能：析构 RunningStatusChangeECReport 对象。
// 名称：~RunningStatusChangeECReport
// 地址：0x50e9c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RunningStatusChangeECReport::~RunningStatusChangeECReport() */

RunningStatusChangeECReport * __thiscall
RunningStatusChangeECReport::~RunningStatusChangeECReport(RunningStatusChangeECReport *this)

{
  ~RunningStatusChangeECReport(this);
  operator_delete(this);
  return this;
}
