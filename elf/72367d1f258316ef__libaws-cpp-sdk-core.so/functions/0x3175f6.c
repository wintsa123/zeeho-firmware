// 功能：取得对象地址。
// 名称：__addressof<std::mutex>
// 地址：0x3175f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::mutex* std::__addressof<std::mutex>(std::mutex&) */

mutex * std::__addressof<std::mutex>(mutex *param_1)

{
  return param_1;
}
