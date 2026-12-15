// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>
// 地址：0x3632e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>(Aws::Utils::Crypto::Sha256OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::
destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl> *this,Sha256OpenSSLImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
