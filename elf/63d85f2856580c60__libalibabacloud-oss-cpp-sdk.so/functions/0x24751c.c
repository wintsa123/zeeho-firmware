// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x24751c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<long const&>::tuple(std::tuple<long const&>&&) */

tuple<long_const&> * __thiscall
std::tuple<long_const&>::tuple(tuple<long_const&> *this,tuple *param_1)

{
  _Tuple_impl<0u,long_const&>::_Tuple_impl
            ((_Tuple_impl<0u,long_const&> *)this,(_Tuple_impl *)param_1);
  return this;
}
