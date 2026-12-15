// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3bfc50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >::_M_ptr() */

type * __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
::_M_ptr(__uniq_ptr_impl<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
         *this)

{
  type *ptVar1;

  ptVar1 = get<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
                     ((tuple *)this);
  return ptVar1;
}
