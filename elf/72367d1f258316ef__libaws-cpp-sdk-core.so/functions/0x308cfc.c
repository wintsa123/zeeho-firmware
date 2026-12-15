// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::FileSystem::DirectoryTree_const*>
// 地址：0x308cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryTree ** std::forward<Aws::FileSystem::DirectoryTree_const*>(type *param_1)

{
  DirectoryTree **ppDVar1;

  ppDVar1 = forward<Aws::FileSystem::DirectoryTree_const*>(param_1);
  return ppDVar1;
}
