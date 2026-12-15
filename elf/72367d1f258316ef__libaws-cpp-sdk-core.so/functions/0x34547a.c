// 功能：tuple 索引 0 访问器（Directory* const）：经 _M_head 返回只读 Directory* 成员地址。
// 名称：__get_helper<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>
// 地址：0x34547a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::Directory* const& std::__get_helper<0u, Aws::FileSystem::Directory*,
   Aws::Deleter<Aws::FileSystem::Directory> >(std::_Tuple_impl<0u, Aws::FileSystem::Directory*,
   Aws::Deleter<Aws::FileSystem::Directory> > const&) */

Directory **
std::__get_helper<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>
          (_Tuple_impl *param_1)

{
  Directory **ppDVar1;

  ppDVar1 = (Directory **)
            _Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
            _M_head(param_1);
  return ppDVar1;
}
