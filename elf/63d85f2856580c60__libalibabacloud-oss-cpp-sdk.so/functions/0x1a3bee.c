// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<unsigned_char*>
// 地址：0x1a3bee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__niter_wrap<unsigned char*>(unsigned char* const&, unsigned char*) */

uchar * std::__niter_wrap<unsigned_char*>(uchar **param_1,uchar *param_2)

{
  return param_2;
}
