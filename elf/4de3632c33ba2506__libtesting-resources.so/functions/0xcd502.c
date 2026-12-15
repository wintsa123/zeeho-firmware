// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__cxx11::string*>
// 地址：0xcd502
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::__cxx11::string*,
   false>::_Head_base<std::__cxx11::string*>(std::__cxx11::string*&&) */

_Head_base<0u,std::__cxx11::string*,false> * __thiscall
std::_Head_base<0u,std::__cxx11::string*,false>::_Head_base<std::__cxx11::string*>
          (_Head_base<0u,std::__cxx11::string*,false> *this,string **param_1)

{
  string **ppsVar1;

  ppsVar1 = forward<std::__cxx11::string*>((type *)param_1);
  *(string **)this = *ppsVar1;
  return this;
}
