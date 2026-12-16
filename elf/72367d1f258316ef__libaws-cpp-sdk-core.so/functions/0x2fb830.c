// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultSecureRandFactory>
// 地址：0x2fb830
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultSecureRandFactory>>::
     destroy<DefaultSecureRandFactory>(allocator *param_1,DefaultSecureRandFactory *param_2)

{
  destroy<DefaultSecureRandFactory>(param_1,param_2);
  return;
}
