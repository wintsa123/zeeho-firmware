// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x19e984
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(std::allocator<std::__cxx11::stringstream >) */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true>::_Sp_ebo_helper
            ((allocator *)this);
  return this;
}
