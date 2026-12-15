// 功能：通过过程链接表转发对 strncat 的调用。
// 名称：strncat
// 地址：0x21854
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncat(__dest,__src,__n);
  return pcVar1;
}
