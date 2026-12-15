// 功能：通过过程链接表转发对 strrchr 的调用。
// 名称：strrchr
// 地址：0x16ea8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}
