// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,void>
// 地址：0x356a86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,
   void>(std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>&&) */

shared_ptr<Aws::Utils::Crypto::Hash> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,void>
          (shared_ptr<Aws::Utils::Crypto::Hash> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>&>(param_1);
  __shared_ptr<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl,void>
            ((__shared_ptr<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
