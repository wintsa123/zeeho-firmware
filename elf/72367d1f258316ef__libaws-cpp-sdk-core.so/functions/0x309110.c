// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::PrecalculatedHash>
// 地址：0x309110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
     destroy<Aws::Utils::Crypto::PrecalculatedHash>(allocator *param_1,PrecalculatedHash *param_2)

{
  destroy<Aws::Utils::Crypto::PrecalculatedHash>(param_1,param_2);
  return;
}
