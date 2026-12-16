// 功能：通过过程链接表转发对 QString::toLower 的调用。
// 名称：toLower
// 地址：0x1180c
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::toLower(void)

{
  toLower();
  return;
}
