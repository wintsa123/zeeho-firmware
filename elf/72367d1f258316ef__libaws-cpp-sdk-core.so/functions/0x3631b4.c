// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x3631b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this,
          SecureRandomBytes_OpenSSLImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
