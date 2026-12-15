// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x35e940
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   >::construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&,
   Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>::
     construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
               (allocator *param_1,SecureRandomBytes_OpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
  construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)param_1,param_2);
  return;
}
