// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x2fff4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Deleter * std::forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(type *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(param_1);
  return pDVar1;
}
