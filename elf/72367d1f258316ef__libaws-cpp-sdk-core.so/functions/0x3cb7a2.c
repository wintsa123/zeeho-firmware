// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>
// 地址：0x3cb7a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::Crypto::Sha256HMAC*, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>
   >::tuple<Aws::Utils::Crypto::Sha256HMAC*, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>, true>()
    */

tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> * __thiscall
std::tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>
          (tuple<Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> *this
          )

{
  _Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
               *)this);
  return this;
}
