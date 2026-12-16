// 功能：通过过程链接表转发对 splog::LogService::serviceStart 的调用。
// 名称：serviceStart
// 地址：0x165f4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::serviceStart(LogService *this,bool *param_1)

{
  serviceStart(this,param_1);
  return;
}
