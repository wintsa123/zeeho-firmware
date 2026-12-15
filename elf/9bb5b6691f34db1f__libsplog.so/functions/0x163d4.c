// 功能：通过过程链接表转发对 splog::LogService::showHelp 的调用。
// 名称：showHelp
// 地址：0x163d4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void splog::LogService::showHelp(void)

{
  showHelp();
  return;
}
