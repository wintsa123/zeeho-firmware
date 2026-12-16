// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::TestSuite**>
// 地址：0xd150a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__niter_base<testing::TestSuite**>(testing::TestSuite**) */

TestSuite ** std::__niter_base<testing::TestSuite**>(TestSuite **param_1)

{
  return param_1;
}
