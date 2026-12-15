// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::internal::DeathTestFactory*&>
// 地址：0xc803e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::internal::DeathTestFactory*&>::type&&
   std::move<testing::internal::DeathTestFactory*&>(testing::internal::DeathTestFactory*&) */

type * std::move<testing::internal::DeathTestFactory*&>(DeathTestFactory **param_1)

{
  return (type *)param_1;
}
