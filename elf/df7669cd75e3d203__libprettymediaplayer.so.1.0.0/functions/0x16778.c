// 功能：通过过程链接表转发对 QMessageLogger::debug 的调用。
// 名称：debug
// 地址：0x16778
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMessageLogger::debug(void)

{
  debug();
  return;
}
