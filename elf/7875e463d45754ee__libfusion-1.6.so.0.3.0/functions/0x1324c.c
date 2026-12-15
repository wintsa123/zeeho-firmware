// 功能：通过过程链接表转发对 gettimeofday 的调用。
// 名称：gettimeofday
// 地址：0x1324c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}
