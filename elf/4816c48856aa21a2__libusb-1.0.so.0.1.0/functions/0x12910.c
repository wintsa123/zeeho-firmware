// 功能：通过过程链接表转发对 getenv 的调用。
// 名称：getenv
// 地址：0x12910
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}
