// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x305354
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>::
     destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
               (allocator *param_1,SecureRandomBytes_OpenSSLImpl *param_2)

{
  destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(param_1,param_2);
  return;
}
