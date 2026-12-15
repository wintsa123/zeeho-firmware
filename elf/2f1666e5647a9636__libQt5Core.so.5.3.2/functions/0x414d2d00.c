// 功能：通过过程链接表转发对 mktime 的调用。
// 名称：mktime
// 地址：0x414d2d00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;

  tVar1 = mktime(__tp);
  return tVar1;
}
