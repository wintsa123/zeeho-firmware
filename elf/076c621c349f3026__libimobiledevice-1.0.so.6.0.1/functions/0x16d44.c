// 功能：通过过程链接表转发对 inet_ntop 的调用。
// 名称：inet_ntop
// 地址：0x16d44
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;

  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}
