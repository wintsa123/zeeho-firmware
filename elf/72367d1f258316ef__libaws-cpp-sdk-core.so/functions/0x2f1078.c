// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x2f1078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this,
          SecureRandomBytes_OpenSSLImpl *param_1)

{
  construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(this,param_1);
  return;
}
