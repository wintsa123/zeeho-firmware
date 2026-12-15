// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
// 地址：0x30e160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ThreadTask **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
          (void)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
                      ();
  return ppTVar1;
}
