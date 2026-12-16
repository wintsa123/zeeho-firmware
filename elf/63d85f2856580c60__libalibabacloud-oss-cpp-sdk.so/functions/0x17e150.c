// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x17e150
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string&&>::tuple(std::tuple<std::__cxx11::string&&>&&) */

tuple<std::__cxx11::string&&> * __thiscall
std::tuple<std::__cxx11::string&&>::tuple(tuple<std::__cxx11::string&&> *this,tuple *param_1)

{
  _Tuple_impl<0u,std::__cxx11::string&&>::_Tuple_impl
            ((_Tuple_impl<0u,std::__cxx11::string&&> *)this,(_Tuple_impl *)param_1);
  return this;
}
