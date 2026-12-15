// 功能：通过过程链接表转发对 inet_ntoa 的调用。
// 名称：inet_ntoa
// 地址：0xe2e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;

  pcVar1 = inet_ntoa(__in);
  return pcVar1;
}
