// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x363312
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>(Aws::Utils::Crypto::Sha1OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::
destroy<Aws::Utils::Crypto::Sha1OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> *this,Sha1OpenSSLImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
