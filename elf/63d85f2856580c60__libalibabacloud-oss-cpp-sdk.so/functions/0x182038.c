// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0x182038
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<std::__future_base::_State_baseV2::_Make_ready>
   >::_M_head(std::_Tuple_impl<1u,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >&) */

undefined4
std::_Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>::_M_head
          (_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,true>::
          _M_head((_Head_base *)param_1);
  return uVar1;
}
