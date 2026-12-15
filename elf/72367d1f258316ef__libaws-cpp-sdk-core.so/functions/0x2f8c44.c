// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::recursive_mutex>
// 地址：0x2f8c44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

recursive_mutex * std::__addressof<std::recursive_mutex>(recursive_mutex *param_1)

{
  recursive_mutex *prVar1;

  prVar1 = __addressof<std::recursive_mutex>(param_1);
  return prVar1;
}
