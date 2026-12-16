// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::TestPartResult&>
// 地址：0xd3b98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::TestPartResult&>::type&&
   std::move<testing::TestPartResult&>(testing::TestPartResult&) */

type * std::move<testing::TestPartResult&>(TestPartResult *param_1)

{
  return (type *)param_1;
}
