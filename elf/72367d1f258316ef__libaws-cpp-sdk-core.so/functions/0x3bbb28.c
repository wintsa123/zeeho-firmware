// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3bbb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>
   >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::get
          (unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
           *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                    *)this);
  return uVar1;
}
