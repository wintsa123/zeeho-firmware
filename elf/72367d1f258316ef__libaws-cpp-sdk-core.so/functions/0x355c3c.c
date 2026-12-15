// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x355c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~shared_ptr() */

shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~shared_ptr
          (shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *this)

{
  __shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,(__gnu_cxx::_Lock_policy)2> *)
             this);
  return this;
}
