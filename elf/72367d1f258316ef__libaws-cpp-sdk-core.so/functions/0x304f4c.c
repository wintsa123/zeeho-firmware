// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x304f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>::
     construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
               (allocator *param_1,SecureRandomBytes_OpenSSLImpl *param_2)

{
  construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(param_1,param_2);
  return;
}
