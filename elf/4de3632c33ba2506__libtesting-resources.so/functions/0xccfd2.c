// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestSuite*const&>
// 地址：0xccfd2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite* const& std::forward<testing::TestSuite*
   const&>(std::remove_reference<testing::TestSuite* const&>::type&) */

TestSuite ** std::forward<testing::TestSuite*const&>(type *param_1)

{
  return (TestSuite **)param_1;
}
