// 功能：析构 _Tuple_impl 对象。
// 名称：~_Tuple_impl
// 地址：0x3b51fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<3u, std::__cxx11::string, bool>::~_Tuple_impl() */

_Tuple_impl<3u,std::__cxx11::string,bool> * __thiscall
std::_Tuple_impl<3u,std::__cxx11::string,bool>::~_Tuple_impl
          (_Tuple_impl<3u,std::__cxx11::string,bool> *this)

{
  _Head_base<3u,std::__cxx11::string,false>::~_Head_base
            ((_Head_base<3u,std::__cxx11::string,false> *)(this + 4));
  return this;
}
