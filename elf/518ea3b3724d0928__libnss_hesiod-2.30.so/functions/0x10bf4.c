// 功能：通过过程链接表转发对 strchr 的调用。
// 名称：strchr
// 地址：0x10bf4
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
}
