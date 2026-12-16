// 功能：按 _Setter<void,void>* 类型访问 _Any_data：返回存储区内该类型对象的指针（小对象优化）。
// 名称：_M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>
// 地址：0x3fce68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Setter<void, void>*&
   std::_Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void, void>*>() */

_Setter ** __thiscall
std::_Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>(_Any_data *this)

{
  _Setter **pp_Var1;

  pp_Var1 = (_Setter **)_M_access(this);
  return pp_Var1;
}
