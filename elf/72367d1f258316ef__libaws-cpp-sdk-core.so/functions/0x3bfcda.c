// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3bfcda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::FileSystem::PosixDirectory>&&
   std::forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >(std::remove_reference<Aws::Deleter<Aws::FileSystem::PosixDirectory> >::type&) */

Deleter * std::forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(type *param_1)

{
  return (Deleter *)param_1;
}
