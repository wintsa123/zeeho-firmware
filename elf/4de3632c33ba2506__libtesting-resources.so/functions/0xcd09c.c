// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestSuite*>
// 地址：0xcd09c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite*&&
   std::forward<testing::TestSuite*>(std::remove_reference<testing::TestSuite*>::type&) */

TestSuite ** std::forward<testing::TestSuite*>(type *param_1)

{
  return (TestSuite **)param_1;
}
