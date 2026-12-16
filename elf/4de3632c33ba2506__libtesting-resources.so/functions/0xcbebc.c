// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestInfo*const&>
// 地址：0xcbebc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo* const& std::forward<testing::TestInfo*
   const&>(std::remove_reference<testing::TestInfo* const&>::type&) */

TestInfo ** std::forward<testing::TestInfo*const&>(type *param_1)

{
  return (TestInfo **)param_1;
}
