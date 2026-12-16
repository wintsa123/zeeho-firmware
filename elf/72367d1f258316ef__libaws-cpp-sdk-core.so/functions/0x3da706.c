// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3da706
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<3u, char const*, bool>::_Tuple_impl(std::_Tuple_impl<3u, char const*, bool>&&)
    */

_Tuple_impl<3u,char_const*,bool> * __thiscall
std::_Tuple_impl<3u,char_const*,bool>::_Tuple_impl
          (_Tuple_impl<3u,char_const*,bool> *this,_Tuple_impl *param_1)

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  char **ppcVar4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<4u,bool>&>(p_Var1);
  _Tuple_impl<4u,bool>::_Tuple_impl((_Tuple_impl<4u,bool> *)this,(_Tuple_impl *)ptVar2);
  ptVar3 = (type *)_M_head(param_1);
  ppcVar4 = forward<char_const*>(ptVar3);
  _Head_base<3u,char_const*,false>::_Head_base<char_const*>
            ((_Head_base<3u,char_const*,false> *)(this + 4),ppcVar4);
  return this;
}
