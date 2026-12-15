// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Internal::ECSCredentialsClient>
// 地址：0x2ee6e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>>::
     destroy<Aws::Internal::ECSCredentialsClient>(allocator *param_1,ECSCredentialsClient *param_2)

{
  destroy<Aws::Internal::ECSCredentialsClient>(param_1,param_2);
  return;
}
