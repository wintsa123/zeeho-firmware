// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3c9492
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::construct<Aws::Utils::Threading::ThreadTask*,
   Aws::Utils::Threading::ThreadTask*>(std::allocator<Aws::Utils::Threading::ThreadTask*>&,
   Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask*&&) */

void std::allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::
     construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
               (allocator *param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::
  construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
            ((new_allocator<Aws::Utils::Threading::ThreadTask*> *)param_1,param_2,ppTVar1);
  return;
}
