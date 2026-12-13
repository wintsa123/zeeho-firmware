// 功能：通过过程链接表转发对 getlogin 的调用。
// 名称：getlogin
// 地址：0x17f80
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getlogin(void)

{
  char *pcVar1;

  pcVar1 = getlogin();
  return pcVar1;
}
