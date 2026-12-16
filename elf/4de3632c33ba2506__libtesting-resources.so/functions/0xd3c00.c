// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestPartResult>
// 地址：0xd3c00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult&&
   std::forward<testing::TestPartResult>(std::remove_reference<testing::TestPartResult>::type&) */

TestPartResult * std::forward<testing::TestPartResult>(type *param_1)

{
  return (TestPartResult *)param_1;
}
