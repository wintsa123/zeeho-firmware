// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
// 地址：0x3e163e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask**
   std::copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   Aws::Utils::Threading::ThreadTask**>(std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   std::move_iterator<Aws::Utils::Threading::ThreadTask**>, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::
copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
          (undefined4 param_1,undefined4 param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;
  ThreadTask **ppTVar2;

  ppTVar1 = (ThreadTask **)__miter_base<Aws::Utils::Threading::ThreadTask**>(param_1);
  ppTVar2 = (ThreadTask **)__miter_base<Aws::Utils::Threading::ThreadTask**>(param_2);
  ppTVar1 = __copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
                      (ppTVar1,ppTVar2,param_3);
  return ppTVar1;
}
