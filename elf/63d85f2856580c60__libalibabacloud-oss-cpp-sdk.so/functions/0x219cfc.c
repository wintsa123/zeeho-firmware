// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::thread*>
// 地址：0x219cfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::__niter_base<std::thread*>(std::thread*) */

thread * std::__niter_base<std::thread*>(thread *param_1)

{
  return param_1;
}
