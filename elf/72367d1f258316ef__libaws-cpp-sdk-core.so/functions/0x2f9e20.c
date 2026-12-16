// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x2f9e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
__uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
           *this,Directory *param_1,Deleter *param_2)

{
  __uniq_ptr_impl<Aws::Deleter<Aws::FileSystem::PosixDirectory>>(this,param_1,param_2);
  return;
}
