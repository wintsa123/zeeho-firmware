// 功能：构造 tuple 对象。
// 名称：tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>,true>
// 地址：0x9e99e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >::tuple<std::__cxx11::string*, std::default_delete<std::__cxx11::string >, true>() */

tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> * __thiscall
std::tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::
tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>,true>
          (tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this)

{
  _Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::_Tuple_impl
            ((_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *)this
            );
  return this;
}
