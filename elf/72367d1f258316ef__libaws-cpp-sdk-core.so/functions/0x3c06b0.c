// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<bool>
// 地址：0x3c06b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<4u, bool>::_Tuple_impl<bool>(bool&&) */

_Tuple_impl<4u,bool> * __thiscall
std::_Tuple_impl<4u,bool>::_Tuple_impl<bool>(_Tuple_impl<4u,bool> *this,bool *param_1)

{
  bool *pbVar1;

  pbVar1 = forward<bool>((type *)param_1);
  _Head_base<4u,bool,false>::_Head_base<bool>((_Head_base<4u,bool,false> *)this,pbVar1);
  return this;
}
