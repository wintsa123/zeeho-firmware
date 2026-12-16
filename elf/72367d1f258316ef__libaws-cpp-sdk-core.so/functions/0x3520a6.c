// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::Utils::Array<unsigned_char>**>
// 地址：0x3520a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::__niter_wrap<Aws::Utils::Array<unsigned
   char>**>(Aws::Utils::Array<unsigned char>** const&, Aws::Utils::Array<unsigned char>**) */

Array ** std::__niter_wrap<Aws::Utils::Array<unsigned_char>**>(Array ***param_1,Array **param_2)

{
  return param_2;
}
