// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::FileSystem::Directory*&>
// 地址：0x343b54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::FileSystem::Directory*&>::type&&
   std::move<Aws::FileSystem::Directory*&>(Aws::FileSystem::Directory*&) */

type * std::move<Aws::FileSystem::Directory*&>(Directory **param_1)

{
  return (type *)param_1;
}
