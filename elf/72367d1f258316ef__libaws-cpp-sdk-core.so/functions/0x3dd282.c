// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3dd282
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Utils::Crypto::Sha256>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true> *this)

{
  Aws::Deleter<Aws::Utils::Crypto::Sha256>::Deleter((Deleter<Aws::Utils::Crypto::Sha256> *)this);
  return this;
}
