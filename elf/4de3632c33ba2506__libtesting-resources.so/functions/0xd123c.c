// 功能：取 vector<testing::Environment*> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
// 地址：0xd123c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__relocate_a<testing::Environment**, testing::Environment**,
   std::allocator<testing::Environment*> >(testing::Environment**, testing::Environment**,
   testing::Environment**, std::allocator<testing::Environment*>&) */

Environment **
std::
__relocate_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  Environment **ppEVar1;
  Environment **ppEVar2;
  Environment **ppEVar3;

  ppEVar1 = __niter_base<testing::Environment**>(param_1);
  ppEVar2 = __niter_base<testing::Environment**>(param_2);
  ppEVar3 = __niter_base<testing::Environment**>(param_3);
  ppEVar1 = (Environment **)
            __relocate_a_1<testing::Environment*,testing::Environment*>
                      (ppEVar1,ppEVar2,ppEVar3,param_4);
  return ppEVar1;
}
