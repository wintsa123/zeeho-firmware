// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x2f7504
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32CImpl>>::
     destroy<Aws::Utils::Crypto::CRC32CImpl>(allocator *param_1,CRC32CImpl *param_2)

{
  destroy<Aws::Utils::Crypto::CRC32CImpl>(param_1,param_2);
  return;
}
