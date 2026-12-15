// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3bfcf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::__uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory> >(Aws::FileSystem::Directory*,
   Aws::Deleter<Aws::FileSystem::PosixDirectory>&&) */

__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
__uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
           *this,Directory *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  Directory *local_18;
  __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>((type *)param_2);
  tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
  tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
            ((tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *)this,
             &local_18,pDVar1);
  return local_14;
}
