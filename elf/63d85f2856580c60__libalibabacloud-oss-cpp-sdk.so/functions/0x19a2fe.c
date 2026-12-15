// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x19a2fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::__cxx11::string const&, false>::_Head_base(std::__cxx11::string const&)
    */

_Head_base<0u,std::__cxx11::string_const&,false> * __thiscall
std::_Head_base<0u,std::__cxx11::string_const&,false>::_Head_base
          (_Head_base<0u,std::__cxx11::string_const&,false> *this,string *param_1)

{
  *(string **)this = param_1;
  return this;
}
