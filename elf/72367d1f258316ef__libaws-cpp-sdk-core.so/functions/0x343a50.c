// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::FileSystem::DirectoryEntry&>
// 地址：0x343a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::FileSystem::DirectoryEntry&>::type&&
   std::move<Aws::FileSystem::DirectoryEntry&>(Aws::FileSystem::DirectoryEntry&) */

type * std::move<Aws::FileSystem::DirectoryEntry&>(DirectoryEntry *param_1)

{
  return (type *)param_1;
}
