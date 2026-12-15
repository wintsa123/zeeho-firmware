// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::Utils::Threading::ThreadTask**>
// 地址：0x3e2470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask**
   std::__niter_wrap<Aws::Utils::Threading::ThreadTask**>(Aws::Utils::Threading::ThreadTask**
   const&, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::__niter_wrap<Aws::Utils::Threading::ThreadTask**>(ThreadTask ***param_1,ThreadTask **param_2)

{
  return param_2;
}
