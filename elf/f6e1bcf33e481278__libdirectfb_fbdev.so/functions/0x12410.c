// 功能：通过过程链接表转发对 tcsetattr 的调用。
// 名称：tcsetattr
// 地址：0x12410
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;

  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}
