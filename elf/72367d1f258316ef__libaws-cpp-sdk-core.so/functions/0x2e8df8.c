// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
// 地址：0x2e8df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadTask **
std::
__uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
