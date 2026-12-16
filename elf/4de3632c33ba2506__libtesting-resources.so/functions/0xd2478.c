// 功能：原样返回传入的 param_1。
// 名称：__niter_base<testing::TestProperty*>
// 地址：0xd2478
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__niter_base<testing::TestProperty*>(testing::TestProperty*) */

TestProperty * std::__niter_base<testing::TestProperty*>(TestProperty *param_1)

{
  return param_1;
}
