// 功能：构造 tuple 对象。
// 名称：tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
// 地址：0x3ce780
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >::tuple<Aws::FileSystem::PosixDirectory*, Aws::Deleter<Aws::FileSystem::PosixDirectory>, true>()
    */

tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>> * __thiscall
std::tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
          (tuple<Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
           *this)

{
  _Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
               *)this);
  return this;
}
