// 功能：通过过程链接表转发对 ExitECReport::~ExitECReport 的调用。
// 名称：~ExitECReport
// 地址：0x4b0ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ExitECReport::~ExitECReport(ExitECReport *this)

{
  ~ExitECReport(this);
  return;
}
