// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__future_base::_Result_base*&>
// 地址：0x18188a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, std::__future_base::_Result_base*,
   false>::_Head_base<std::__future_base::_Result_base*&>(std::__future_base::_Result_base*&) */

_Head_base<0u,std::__future_base::_Result_base*,false> * __thiscall
std::_Head_base<0u,std::__future_base::_Result_base*,false>::
_Head_base<std::__future_base::_Result_base*&>
          (_Head_base<0u,std::__future_base::_Result_base*,false> *this,_Result_base **param_1)

{
  _Result_base **pp_Var1;

  pp_Var1 = forward<std::__future_base::_Result_base*&>((type *)param_1);
  *(_Result_base **)this = *pp_Var1;
  return this;
}
