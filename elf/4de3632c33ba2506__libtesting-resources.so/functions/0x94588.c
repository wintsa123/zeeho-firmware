// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::TestProperty*>
// 地址：0x94588
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestProperty * std::__niter_base<testing::TestProperty*>(TestProperty *param_1)

{
  TestProperty *pTVar1;

  pTVar1 = __niter_base<testing::TestProperty*>(param_1);
  return pTVar1;
}
