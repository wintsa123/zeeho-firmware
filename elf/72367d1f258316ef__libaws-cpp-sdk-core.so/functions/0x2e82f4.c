// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x2e82f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>>::
     destroy<Aws::Utils::Crypto::CRC32Impl>(allocator *param_1,CRC32Impl *param_2)

{
  destroy<Aws::Utils::Crypto::CRC32Impl>(param_1,param_2);
  return;
}
