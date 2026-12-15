// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x308ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::
construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> *this,Sha1OpenSSLImpl *param_1)

{
  construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>(this,param_1);
  return;
}
