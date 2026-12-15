// 功能：取 vector<testing::TestEventListener*> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
// 地址：0xd10cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener** std::__relocate_a<testing::TestEventListener**,
   testing::TestEventListener**, std::allocator<testing::TestEventListener*>
   >(testing::TestEventListener**, testing::TestEventListener**, testing::TestEventListener**,
   std::allocator<testing::TestEventListener*>&) */

TestEventListener **
std::
__relocate_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  TestEventListener **ppTVar1;
  TestEventListener **ppTVar2;
  TestEventListener **ppTVar3;

  ppTVar1 = __niter_base<testing::TestEventListener**>(param_1);
  ppTVar2 = __niter_base<testing::TestEventListener**>(param_2);
  ppTVar3 = __niter_base<testing::TestEventListener**>(param_3);
  ppTVar1 = (TestEventListener **)
            __relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
                      (ppTVar1,ppTVar2,ppTVar3,param_4);
  return ppTVar1;
}
