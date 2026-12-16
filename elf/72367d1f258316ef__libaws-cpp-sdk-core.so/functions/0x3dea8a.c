// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3dea8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<4u, bool>::_Tuple_impl(std::_Tuple_impl<4u, bool>&&) */

_Tuple_impl<4u,bool> * __thiscall
std::_Tuple_impl<4u,bool>::_Tuple_impl(_Tuple_impl<4u,bool> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  bool *pbVar2;

  ptVar1 = (type *)_M_head(param_1);
  pbVar2 = forward<bool>(ptVar1);
  _Head_base<4u,bool,false>::_Head_base<bool>((_Head_base<4u,bool,false> *)this,pbVar2);
  return this;
}
