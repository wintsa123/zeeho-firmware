// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x2eddc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Threading::DefaultExecutor>>::
     destroy<Aws::Utils::Threading::DefaultExecutor>(allocator *param_1,DefaultExecutor *param_2)

{
  destroy<Aws::Utils::Threading::DefaultExecutor>(param_1,param_2);
  return;
}
