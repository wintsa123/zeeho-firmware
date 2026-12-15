// 功能：从 unique_ptr<testing::internal::InternalRunDeathTestFlag> 的内部元组第 1 项取出 default_delete<testing::internal::InternalRunDeathTestFlag> 删除器并返回其引用。
// 名称：__get_helper<1u,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
// 地址：0xcfc16
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<testing::internal::InternalRunDeathTestFlag>& std::__get_helper<1u,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>>(std::_Tuple_impl<1u,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>>&) */

default_delete *
std::__get_helper<1u,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<testing::internal::InternalRunDeathTestFlag>>::_M_head
                     (param_1);
  return pdVar1;
}
