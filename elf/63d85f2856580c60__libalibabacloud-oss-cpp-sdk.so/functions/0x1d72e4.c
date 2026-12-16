// 功能：取得对象地址。
// 名称：__addressof<std::mutex>
// 地址：0x1d72e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::mutex* std::__addressof<std::mutex>(std::mutex&) */

mutex * std::__addressof<std::mutex>(mutex *param_1)

{
  return param_1;
}
