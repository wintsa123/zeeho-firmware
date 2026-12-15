// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::default_delete<std::__cxx11::string>>
// 地址：0xc8c6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, std::default_delete<std::__cxx11::string >,
   true>::_Head_base<std::default_delete<std::__cxx11::string >
   >(std::default_delete<std::__cxx11::string >&&) */

_Head_base<1u,std::default_delete<std::__cxx11::string>,true> * __thiscall
std::_Head_base<1u,std::default_delete<std::__cxx11::string>,true>::
_Head_base<std::default_delete<std::__cxx11::string>>
          (_Head_base<1u,std::default_delete<std::__cxx11::string>,true> *this,
          default_delete *param_1)

{
  forward<std::default_delete<std::__cxx11::string>>((type *)param_1);
  return this;
}
