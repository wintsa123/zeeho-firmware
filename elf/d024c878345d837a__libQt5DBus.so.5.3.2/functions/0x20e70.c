// 功能：通过过程链接表转发对 QDate::year 的调用。
// 名称：year
// 地址：0x20e70
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDate::year(void)

{
  year();
  return;
}
