// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
// 地址：0x99b18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InternalRunDeathTestFlag **
std::
__get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          (_Tuple_impl *param_1)

{
  InternalRunDeathTestFlag **ppIVar1;

  ppIVar1 = __get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                      (param_1);
  return ppIVar1;
}
