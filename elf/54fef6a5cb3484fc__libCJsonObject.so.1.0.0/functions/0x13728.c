// 功能：通过过程链接表转发对 strchr 的调用。
// 名称：strchr
// 地址：0x13728
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
}
