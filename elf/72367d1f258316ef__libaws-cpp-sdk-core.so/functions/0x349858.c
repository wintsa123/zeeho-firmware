// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x349858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, int const&>::_Tuple_impl(std::_Tuple_impl<0u, int const&>&&) */

_Tuple_impl<0u,int_const&> * __thiscall
std::_Tuple_impl<0u,int_const&>::_Tuple_impl(_Tuple_impl<0u,int_const&> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  int *piVar2;

  ptVar1 = (type *)_M_head(param_1);
  piVar2 = forward<int_const&>(ptVar1);
  _Head_base<0u,int_const&,false>::_Head_base((_Head_base<0u,int_const&,false> *)this,piVar2);
  return this;
}
