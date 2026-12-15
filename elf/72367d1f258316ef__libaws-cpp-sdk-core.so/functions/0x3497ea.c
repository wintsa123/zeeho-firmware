// 功能：构造 tuple 对象。
// 名称：tuple
// 地址：0x3497ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<int const&>::tuple(std::tuple<int const&>&&) */

tuple<int_const&> * __thiscall std::tuple<int_const&>::tuple(tuple<int_const&> *this,tuple *param_1)

{
  _Tuple_impl<0u,int_const&>::_Tuple_impl((_Tuple_impl<0u,int_const&> *)this,(_Tuple_impl *)param_1)
  ;
  return this;
}
