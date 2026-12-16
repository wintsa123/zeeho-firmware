// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
// 地址：0x358888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl>::shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>
   >) */

shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl>::
shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
          (shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
            ((__shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2);
  return this;
}
