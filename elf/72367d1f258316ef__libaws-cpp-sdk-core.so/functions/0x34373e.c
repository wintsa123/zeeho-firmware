// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x34373e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::__uniq_ptr_impl() */

__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                *this)

{
  tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
  tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>
            ((tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *)this);
  return this;
}
