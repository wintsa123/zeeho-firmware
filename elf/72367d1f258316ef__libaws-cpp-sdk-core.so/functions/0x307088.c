// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>
// 地址：0x307088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>>::
     construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>(allocator *param_1,Sha256OpenSSLImpl *param_2)

{
  construct<Aws::Utils::Crypto::Sha256OpenSSLImpl>(param_1,param_2);
  return;
}
