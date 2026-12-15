// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x19910e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string const&>::_Tuple_impl(std::__cxx11::string const&) */

_Tuple_impl<0u,std::__cxx11::string_const&> * __thiscall
std::_Tuple_impl<0u,std::__cxx11::string_const&>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string_const&> *this,string *param_1)

{
  _Head_base<0u,std::__cxx11::string_const&,false>::_Head_base
            ((_Head_base<0u,std::__cxx11::string_const&,false> *)this,param_1);
  return this;
}
