// 功能：通过过程链接表转发对 localtime_r 的调用。
// 名称：localtime_r
// 地址：0x15b59c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;

  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}
