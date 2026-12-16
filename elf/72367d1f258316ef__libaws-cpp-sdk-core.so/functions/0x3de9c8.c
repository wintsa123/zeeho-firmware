// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x3de9c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::ofstream, std::allocator<std::ofstream >,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(std::allocator<std::ofstream >) */

_Impl * __thiscall
std::_Sp_counted_ptr_inplace<std::ofstream,std::allocator<std::ofstream>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<std::ofstream>,true>::_Sp_ebo_helper((allocator *)this);
  return this;
}
