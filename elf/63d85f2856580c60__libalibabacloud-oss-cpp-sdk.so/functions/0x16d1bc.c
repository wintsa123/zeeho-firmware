// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
// 地址：0x16d1bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Make_ready **
std::
__get_helper<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          (_Tuple_impl *param_1)

{
  _Make_ready **pp_Var1;

  pp_Var1 = __get_helper<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                      (param_1);
  return pp_Var1;
}
