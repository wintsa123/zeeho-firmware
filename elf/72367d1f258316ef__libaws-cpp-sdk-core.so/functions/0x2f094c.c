// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultSHA256HmacFactory>
// 地址：0x2f094c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultSHA256HmacFactory>>::
     destroy<DefaultSHA256HmacFactory>(allocator *param_1,DefaultSHA256HmacFactory *param_2)

{
  destroy<DefaultSHA256HmacFactory>(param_1,param_2);
  return;
}
