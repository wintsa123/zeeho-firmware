// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x35f582
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::construct<Aws::Utils::Crypto::MD5OpenSSLImpl>(Aws::Utils::Crypto::MD5OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::
construct<Aws::Utils::Crypto::MD5OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *this,MD5OpenSSLImpl *param_1)

{
  MD5OpenSSLImpl *this_00;

  this_00 = operator_new(8,param_1);
  Aws::Utils::Crypto::MD5OpenSSLImpl::MD5OpenSSLImpl(this_00);
  return;
}
