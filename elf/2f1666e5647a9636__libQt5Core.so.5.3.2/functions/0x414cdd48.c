// 功能：通过过程链接表转发对 QMessageLogger::debug 的调用。
// 名称：debug
// 地址：0x414cdd48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QMessageLogger::debug(void)

{
  debug();
  return;
}
