// 功能：通过过程链接表转发对 splog::LogService::logBufFlushExit 的调用。
// 名称：logBufFlushExit
// 地址：0x16518
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::logBufFlushExit(LogService *this)

{
  logBufFlushExit(this);
  return;
}
