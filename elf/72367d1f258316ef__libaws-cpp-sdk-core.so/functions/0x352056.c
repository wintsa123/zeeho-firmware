// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x352056
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>* const* std::__niter_base<Aws::Utils::Array<unsigned char>*
   const*>(Aws::Utils::Array<unsigned char>* const*) */

Array ** std::__niter_base<Aws::Utils::Array<unsigned_char>*const*>(Array **param_1)

{
  return param_1;
}
