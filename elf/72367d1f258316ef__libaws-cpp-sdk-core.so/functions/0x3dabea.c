// 功能：把 Aws::Utils::Threading::ThreadTask* 源区间迁移到目标存储（__relocate_a）：按元素类型分派 __relocate_a_1 或 __builtin_memmove，返回目标末指针。
// 名称：__relocate_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
// 地址：0x3dabea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask** std::__relocate_a<Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>
   >(Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>&) */

ThreadTask **
std::
__relocate_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  ThreadTask **ppTVar1;
  ThreadTask **ppTVar2;
  ThreadTask **ppTVar3;

  ppTVar1 = __niter_base<Aws::Utils::Threading::ThreadTask**>(param_1);
  ppTVar2 = __niter_base<Aws::Utils::Threading::ThreadTask**>(param_2);
  ppTVar3 = __niter_base<Aws::Utils::Threading::ThreadTask**>(param_3);
  ppTVar1 = (ThreadTask **)
            __relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
                      (ppTVar1,ppTVar2,ppTVar3,param_4);
  return ppTVar1;
}
