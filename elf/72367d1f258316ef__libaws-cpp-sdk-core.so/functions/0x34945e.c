// 功能：构造 tuple 对象。
// 名称：tuple<void,true>
// 地址：0x34945e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<int const&>::tuple<void, true>(int const&) */

tuple<int_const&> * __thiscall
std::tuple<int_const&>::tuple<void,true>(tuple<int_const&> *this,int *param_1)

{
  _Tuple_impl<0u,int_const&>::_Tuple_impl((_Tuple_impl<0u,int_const&> *)this,param_1);
  return this;
}
