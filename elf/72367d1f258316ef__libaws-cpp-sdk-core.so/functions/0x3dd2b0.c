// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3dd2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,true> *this)

{
  Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>::Deleter
            ((Deleter<Aws::Utils::Crypto::Sha256HMAC> *)this);
  return this;
}
