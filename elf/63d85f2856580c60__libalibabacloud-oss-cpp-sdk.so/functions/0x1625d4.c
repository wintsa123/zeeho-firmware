// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<long**>
// 地址：0x1625d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ** std::__niter_wrap<long**>(long ***param_1,long **param_2)

{
  long **pplVar1;

  pplVar1 = __niter_wrap<long**>(param_1,param_2);
  return pplVar1;
}
