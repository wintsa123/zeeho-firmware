// 功能：构造 tuple 对象。
// 名称：tuple<void,true>
// 地址：0x3c8796
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<void* const&>::tuple<void, true>(void* const&) */

tuple<void*const&> * __thiscall
std::tuple<void*const&>::tuple<void,true>(tuple<void*const&> *this,void **param_1)

{
  _Tuple_impl<0u,void*const&>::_Tuple_impl((_Tuple_impl<0u,void*const&> *)this,param_1);
  return this;
}
