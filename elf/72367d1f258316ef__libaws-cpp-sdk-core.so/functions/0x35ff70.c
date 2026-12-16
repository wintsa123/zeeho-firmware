// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x35ff70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this,
          SecureRandomBytes_OpenSSLImpl *param_1)

{
  SecureRandomBytes_OpenSSLImpl *this_00;

  this_00 = operator_new(8,param_1);
  Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl::SecureRandomBytes_OpenSSLImpl(this_00);
  return;
}
