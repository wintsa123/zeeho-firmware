// 功能：从 unique_ptr<testing::internal::DeathTestFactory> 的内部元组第 0 项取出 DeathTestFactory* 指针并返回可修改引用。
// 名称：__get_helper<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
// 地址：0xcf80c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::DeathTestFactory*& std::__get_helper<0u, testing::internal::DeathTestFactory*,
   std::default_delete<testing::internal::DeathTestFactory> >(std::_Tuple_impl<0u,
   testing::internal::DeathTestFactory*, std::default_delete<testing::internal::DeathTestFactory>
   >&) */

DeathTestFactory **
std::
__get_helper<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
          (_Tuple_impl *param_1)

{
  DeathTestFactory **ppDVar1;

  ppDVar1 = (DeathTestFactory **)
            _Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
            ::_M_head(param_1);
  return ppDVar1;
}
