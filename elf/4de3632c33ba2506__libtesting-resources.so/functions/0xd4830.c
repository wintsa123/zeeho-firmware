// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<testing::TestEventListener**>
// 地址：0xd4830
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener**
   std::__niter_wrap<testing::TestEventListener**>(testing::TestEventListener** const&,
   testing::TestEventListener**) */

TestEventListener **
std::__niter_wrap<testing::TestEventListener**>
          (TestEventListener ***param_1,TestEventListener **param_2)

{
  return param_2;
}
