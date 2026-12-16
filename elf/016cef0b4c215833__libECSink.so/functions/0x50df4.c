// 功能：析构 ExitECReport 对象。
// 名称：~ExitECReport
// 地址：0x50df4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ExitECReport::~ExitECReport() */

ExitECReport * __thiscall ExitECReport::~ExitECReport(ExitECReport *this)

{
  ~ExitECReport(this);
  operator_delete(this);
  return this;
}
