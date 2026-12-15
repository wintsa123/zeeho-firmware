// 功能：构造 tuple 对象。
// 名称：tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>
// 地址：0xcbd9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string const*, std::default_delete<std::__cxx11::string const>
   >::tuple<std::__cxx11::string const*, std::default_delete<std::__cxx11::string const>, true>() */

tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>> * __thiscall
std::tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>
          (tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>> *this)

{
  _Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
  _Tuple_impl((_Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
               *)this);
  return this;
}
