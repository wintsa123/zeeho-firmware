// 功能：通过过程链接表转发对 __assert_perror_fail 的调用。
// 名称：__assert_perror_fail
// 地址：0x10a0c
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_perror_fail(int __errnum,char *__file,uint __line,char *__function)

{
  __assert_perror_fail(__errnum,__file,__line,__function);
  return;
}
