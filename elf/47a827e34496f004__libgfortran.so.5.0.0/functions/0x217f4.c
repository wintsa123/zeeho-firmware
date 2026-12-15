// 功能：通过过程链接表转发对 strerror_l 的调用。
// 名称：strerror_l
// 地址：0x217f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror_l(int __errnum,__locale_t __l)

{
  char *pcVar1;

  pcVar1 = strerror_l(__errnum,__l);
  return pcVar1;
}
