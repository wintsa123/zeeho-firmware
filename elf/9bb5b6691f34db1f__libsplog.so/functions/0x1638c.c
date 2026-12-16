// 功能：通过过程链接表转发对 splog::LogService::maybePrintStart 的调用。
// 名称：maybePrintStart
// 地址：0x1638c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::maybePrintStart(LogService *this,log_device_t *param_1)

{
  maybePrintStart(this,param_1);
  return;
}
