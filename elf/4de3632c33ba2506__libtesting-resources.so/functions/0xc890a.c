// 功能：构造 tuple 对象。
// 名称：tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>,true>
// 地址：0xc890a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::stringstream*, std::default_delete<std::__cxx11::stringstream >
   >::tuple<std::__cxx11::stringstream*, std::default_delete<std::__cxx11::stringstream >, true>()
    */

tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>> * __thiscall
std::tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>::
tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>,true>
          (tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>> *this)

{
  _Tuple_impl<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>::
  _Tuple_impl((_Tuple_impl<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
               *)this);
  return this;
}
