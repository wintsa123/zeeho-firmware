// 功能：取得对象地址。
// 名称：__addressof<testing::TestPartResult>
// 地址：0xcfb36
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::__addressof<testing::TestPartResult>(testing::TestPartResult&) */

TestPartResult * std::__addressof<testing::TestPartResult>(TestPartResult *param_1)

{
  return param_1;
}
