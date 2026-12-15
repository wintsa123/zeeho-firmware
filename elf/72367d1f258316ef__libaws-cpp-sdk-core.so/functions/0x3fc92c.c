// 功能：_Base_manager<_Setter<void,void>>::_M_manager：按操作码查询 type_info、克隆或销毁 _Any_data 中的 setter。
// 名称：_M_manager
// 地址：0x3fc92c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void, void>
   >::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  _Setter **pp_Var2;
  _Setter *p_Var3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&__future_base::_State_baseV2::_Setter<void,void>::typeinfo;
    break;
  case 1:
    pp_Var2 = _Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void,void>*>(param_1);
    p_Var3 = (_Setter *)_M_get_pointer(param_2);
    *pp_Var2 = p_Var3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
