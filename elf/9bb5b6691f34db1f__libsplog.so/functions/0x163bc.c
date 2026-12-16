// 功能：通过过程链接表转发对 splog::LogService::printNextEntry 的调用。
// 名称：printNextEntry
// 地址：0x163bc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::printNextEntry(LogService *this,log_device_t *param_1)

{
  printNextEntry(this,param_1);
  return;
}
