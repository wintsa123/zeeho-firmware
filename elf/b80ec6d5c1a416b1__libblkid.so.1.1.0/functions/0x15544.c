// 功能：通过过程链接表转发对 strndup 的调用。
// 名称：strndup
// 地址：0x15544
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
  char *pcVar1;

  pcVar1 = strndup(__string,__n);
  return pcVar1;
}
