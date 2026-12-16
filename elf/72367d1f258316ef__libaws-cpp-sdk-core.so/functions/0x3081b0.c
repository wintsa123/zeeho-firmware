// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::Utils::Array<unsigned_char>**>
// 地址：0x3081b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array ** std::__niter_base<Aws::Utils::Array<unsigned_char>**>(Array **param_1)

{
  Array **ppAVar1;

  ppAVar1 = __niter_base<Aws::Utils::Array<unsigned_char>**>(param_1);
  return ppAVar1;
}
