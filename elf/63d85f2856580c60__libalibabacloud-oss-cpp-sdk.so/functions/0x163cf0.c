// 功能：通过过程链接表转发对 gmtime_r 的调用。
// 名称：gmtime_r
// 地址：0x163cf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;

  ptVar1 = gmtime_r(__timer,__tp);
  return ptVar1;
}
