// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xcf136
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string const*, std::default_delete<std::__cxx11::string const>
   >::_Tuple_impl() */

_Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>> *
__thiscall
std::_Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
_Tuple_impl(_Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
            *this)

{
  _Tuple_impl<1u,std::default_delete<std::__cxx11::string_const>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<std::__cxx11::string_const>> *)this);
  _Head_base<0u,std::__cxx11::string_const*,false>::_Head_base
            ((_Head_base<0u,std::__cxx11::string_const*,false> *)this);
  return this;
}
