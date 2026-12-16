// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x3633a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>(Aws::Utils::Crypto::MD5OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::
destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *this,MD5OpenSSLImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
