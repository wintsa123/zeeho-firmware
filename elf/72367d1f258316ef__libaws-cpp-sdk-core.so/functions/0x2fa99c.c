// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
// 地址：0x2fa99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadTask **
std::
__uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
          (void)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
                      ();
  return ppTVar1;
}
