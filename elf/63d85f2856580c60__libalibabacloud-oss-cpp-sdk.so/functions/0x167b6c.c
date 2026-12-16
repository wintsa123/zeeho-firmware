// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<void**>
// 地址：0x167b6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__niter_base<void**>(void **param_1)

{
  void **ppvVar1;

  ppvVar1 = __niter_base<void**>(param_1);
  return ppvVar1;
}
