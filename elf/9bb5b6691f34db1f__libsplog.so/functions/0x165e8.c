// 功能：通过过程链接表转发对 splog::LogService::logBufWrite 的调用。
// 名称：logBufWrite
// 地址：0x165e8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::logBufWrite(LogService *this,char *param_1,uint param_2)

{
  logBufWrite(this,param_1,param_2);
  return;
}
