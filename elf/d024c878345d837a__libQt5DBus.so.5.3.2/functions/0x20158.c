// 功能：通过过程链接表转发对 QDate::day 的调用。
// 名称：day
// 地址：0x20158
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDate::day(void)

{
  day();
  return;
}
