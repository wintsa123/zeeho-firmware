// 功能：通过过程链接表转发对 QMessageLogger::debug 的调用。
// 名称：debug
// 地址：0x11b40
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMessageLogger::debug(char *param_1,...)

{
  debug(param_1);
  return;
}
