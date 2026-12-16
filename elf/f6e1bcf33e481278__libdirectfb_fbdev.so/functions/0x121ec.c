// 功能：通过过程链接表转发对 tcgetattr 的调用。
// 名称：tcgetattr
// 地址：0x121ec
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;

  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}
