// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::FileSystem::DirectoryTree_const*>
// 地址：0x34415c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryTree const*&& std::forward<Aws::FileSystem::DirectoryTree
   const*>(std::remove_reference<Aws::FileSystem::DirectoryTree const*>::type&) */

DirectoryTree ** std::forward<Aws::FileSystem::DirectoryTree_const*>(type *param_1)

{
  return (DirectoryTree **)param_1;
}
