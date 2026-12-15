// 功能：取 vector<testing::TestProperty> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
// 地址：0xd0cc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__relocate_a<testing::TestProperty*, testing::TestProperty*,
   std::allocator<testing::TestProperty> >(testing::TestProperty*, testing::TestProperty*,
   testing::TestProperty*, std::allocator<testing::TestProperty>&) */

TestProperty *
std::
__relocate_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
          (TestProperty *param_1,TestProperty *param_2,TestProperty *param_3,allocator *param_4)

{
  TestProperty *pTVar1;
  TestProperty *pTVar2;
  TestProperty *pTVar3;

  pTVar1 = __niter_base<testing::TestProperty*>(param_1);
  pTVar2 = __niter_base<testing::TestProperty*>(param_2);
  pTVar3 = __niter_base<testing::TestProperty*>(param_3);
  pTVar1 = __relocate_a_1<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
                     (pTVar1,pTVar2,pTVar3,param_4);
  return pTVar1;
}
