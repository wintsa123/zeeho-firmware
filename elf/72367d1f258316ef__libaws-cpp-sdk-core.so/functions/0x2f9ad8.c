// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::Crt::JsonView*>
// 地址：0x2f9ad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonView * std::__niter_base<Aws::Crt::JsonView*>(JsonView *param_1)

{
  JsonView *pJVar1;

  pJVar1 = __niter_base<Aws::Crt::JsonView*>(param_1);
  return pJVar1;
}
