// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xcfaa4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<std::__cxx11::stringstream > >::_Tuple_impl() */

_Tuple_impl<1u,std::default_delete<std::__cxx11::stringstream>> * __thiscall
std::_Tuple_impl<1u,std::default_delete<std::__cxx11::stringstream>>::_Tuple_impl
          (_Tuple_impl<1u,std::default_delete<std::__cxx11::stringstream>> *this)

{
  _Head_base<1u,std::default_delete<std::__cxx11::stringstream>,true>::_Head_base
            ((_Head_base<1u,std::default_delete<std::__cxx11::stringstream>,true> *)this);
  return this;
}
