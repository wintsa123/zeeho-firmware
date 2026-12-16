// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::TestPartResult*>
// 地址：0x95d34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult * std::__niter_base<testing::TestPartResult*>(TestPartResult *param_1)

{
  TestPartResult *pTVar1;

  pTVar1 = __niter_base<testing::TestPartResult*>(param_1);
  return pTVar1;
}
