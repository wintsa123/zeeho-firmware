// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<unsigned_int*>
// 地址：0x2453be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__niter_wrap<unsigned int*>(unsigned int* const&, unsigned int*) */

uint * std::__niter_wrap<unsigned_int*>(uint **param_1,uint *param_2)

{
  return param_2;
}
