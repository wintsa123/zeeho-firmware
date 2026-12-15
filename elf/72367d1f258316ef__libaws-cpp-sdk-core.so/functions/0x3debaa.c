// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__cxx11::string>
// 地址：0x3debaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<3u, std::__cxx11::string, false>::_Head_base<std::__cxx11::string
   >(std::__cxx11::string&&) */

_Head_base<3u,std::__cxx11::string,false> * __thiscall
std::_Head_base<3u,std::__cxx11::string,false>::_Head_base<std::__cxx11::string>
          (_Head_base<3u,std::__cxx11::string,false> *this,string *param_1)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  return this;
}
