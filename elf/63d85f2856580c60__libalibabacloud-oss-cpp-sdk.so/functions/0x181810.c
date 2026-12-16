// 功能：实现 __get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>：查询、读取或获取所需数据；调用 std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>、_M_head。
// 名称：__get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
// 地址：0x181810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::__future_base::_State_baseV2::_Make_ready>& std::__get_helper<1u,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>(std::_Tuple_impl<1u,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>&) */

default_delete *
std::__get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>::
           _M_head(param_1);
  return pdVar1;
}
