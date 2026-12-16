// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::FileSystem::DirectoryEntry>
// 地址：0x30af38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DirectoryEntry * std::__addressof<Aws::FileSystem::DirectoryEntry>(DirectoryEntry *param_1)

{
  DirectoryEntry *pDVar1;

  pDVar1 = __addressof<Aws::FileSystem::DirectoryEntry>(param_1);
  return pDVar1;
}
