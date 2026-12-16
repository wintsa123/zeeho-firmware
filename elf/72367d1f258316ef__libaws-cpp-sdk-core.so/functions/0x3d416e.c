// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d416e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::FileSystem::PosixDirectory*,
   Aws::Deleter<Aws::FileSystem::PosixDirectory> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>> *
__thiscall
std::_Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
::_Tuple_impl(_Tuple_impl<0u,Aws::FileSystem::PosixDirectory*,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::PosixDirectory>> *)this);
  _Head_base<0u,Aws::FileSystem::PosixDirectory*,false>::_Head_base
            ((_Head_base<0u,Aws::FileSystem::PosixDirectory*,false> *)this);
  return this;
}
