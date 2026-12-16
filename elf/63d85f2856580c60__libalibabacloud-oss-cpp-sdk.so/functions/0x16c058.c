// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<unsigned_char*>
// 地址：0x16c058
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::__niter_wrap<unsigned_char*>(uchar **param_1,uchar *param_2)

{
  uchar *puVar1;

  puVar1 = __niter_wrap<unsigned_char*>(param_1,param_2);
  return puVar1;
}
