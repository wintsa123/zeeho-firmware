// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::TestProperty&>
// 地址：0xd4030
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::TestProperty&>::type&&
   std::move<testing::TestProperty&>(testing::TestProperty&) */

type * std::move<testing::TestProperty&>(TestProperty *param_1)

{
  return (type *)param_1;
}
