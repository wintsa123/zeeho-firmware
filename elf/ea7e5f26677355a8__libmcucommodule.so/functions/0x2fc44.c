// 功能：通过过程链接表转发对 settimeofday 的调用。
// 名称：settimeofday
// 地址：0x2fc44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int settimeofday(timeval *__tv,timezone *__tz)

{
  int iVar1;

  iVar1 = settimeofday(__tv,__tz);
  return iVar1;
}
