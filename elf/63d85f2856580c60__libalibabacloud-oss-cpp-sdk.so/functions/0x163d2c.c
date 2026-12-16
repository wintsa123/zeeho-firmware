// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<unsigned_int*>
// 地址：0x163d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint * std::__niter_wrap<unsigned_int*>(uint **param_1,uint *param_2)

{
  uint *puVar1;

  puVar1 = __niter_wrap<unsigned_int*>(param_1,param_2);
  return puVar1;
}
