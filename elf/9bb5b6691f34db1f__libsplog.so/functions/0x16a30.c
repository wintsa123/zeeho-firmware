// 功能：通过过程链接表转发对 splog::LogService::logFilterPriForTag 的调用。
// 名称：logFilterPriForTag
// 地址：0x16a30
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::logFilterPriForTag(LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  logFilterPriForTag(this,param_1,param_2);
  return;
}
