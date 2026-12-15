// 功能：通过过程链接表转发对 gettimeofday 的调用。
// 名称：gettimeofday
// 地址：0x11414
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}
