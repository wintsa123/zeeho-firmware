// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::TestPartResult*>
// 地址：0xd1b04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::__niter_base<testing::TestPartResult*>(testing::TestPartResult*) */

TestPartResult * std::__niter_base<testing::TestPartResult*>(TestPartResult *param_1)

{
  return param_1;
}
