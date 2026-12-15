// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x2f80c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::
destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *this,MD5OpenSSLImpl *param_1)

{
  destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>(this,param_1);
  return;
}
