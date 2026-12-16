// 功能：通过过程链接表转发对 splog::LogService::skipNextEntry 的调用。
// 名称：skipNextEntry
// 地址：0x16540
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::skipNextEntry(LogService *this,log_device_t *param_1)

{
  skipNextEntry(this,param_1);
  return;
}
