// 功能：通过过程链接表转发对 strchrnul 的调用。
// 名称：strchrnul
// 地址：0x16704
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchrnul(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchrnul(__s,__c);
  return pcVar1;
}
