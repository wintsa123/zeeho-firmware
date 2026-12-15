// 功能：通过过程链接表转发对 inet_nsap_ntoa 的调用。
// 名称：inet_nsap_ntoa
// 地址：0x1227c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_nsap_ntoa(int __len,uchar *__cp,char *__buf)

{
  char *pcVar1;

  pcVar1 = inet_nsap_ntoa(__len,__cp,__buf);
  return pcVar1;
}
