// 功能：通过过程链接表转发对 splog::LogService::clearAndroidLog 的调用。
// 名称：clearAndroidLog
// 地址：0x16634
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void splog::LogService::clearAndroidLog(void)

{
  clearAndroidLog();
  return;
}
