// 功能：通过过程链接表转发对 localtime 的调用。
// 名称：localtime
// 地址：0x16bd4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;

  ptVar1 = localtime(__timer);
  return ptVar1;
}
