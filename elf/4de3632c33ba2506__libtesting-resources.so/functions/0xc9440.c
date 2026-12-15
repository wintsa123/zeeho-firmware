// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestPartResult_const&>
// 地址：0xc9440
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult const& std::forward<testing::TestPartResult
   const&>(std::remove_reference<testing::TestPartResult const&>::type&) */

TestPartResult * std::forward<testing::TestPartResult_const&>(type *param_1)

{
  return (TestPartResult *)param_1;
}
