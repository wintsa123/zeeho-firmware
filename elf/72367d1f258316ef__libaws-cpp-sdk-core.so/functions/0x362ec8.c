// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x362ec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>
   >::destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>(std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>&,
   Aws::Utils::Crypto::Sha1OpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>::
     destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>(allocator *param_1,Sha1OpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::
  destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> *)param_1,param_2);
  return;
}
