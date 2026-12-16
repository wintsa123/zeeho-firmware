// 功能：构造 _Head_base 对象。
// 名称：_Head_base<bool>
// 地址：0x3c06d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<4u, bool, false>::_Head_base<bool>(bool&&) */

_Head_base<4u,bool,false> * __thiscall
std::_Head_base<4u,bool,false>::_Head_base<bool>(_Head_base<4u,bool,false> *this,bool *param_1)

{
  _Head_base<4u,bool,false> *p_Var1;

  p_Var1 = (_Head_base<4u,bool,false> *)forward<bool>((type *)param_1);
  *this = *p_Var1;
  return this;
}
