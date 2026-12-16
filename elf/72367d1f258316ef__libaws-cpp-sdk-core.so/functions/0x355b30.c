// 功能：创建 Sha256OpenSSLImpl 实现并返回摘要算法接口。
// 名称：CreateImplementation
// 地址：0x355b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256Factory::CreateImplementation() const */

DefaultSHA256Factory * __thiscall
DefaultSHA256Factory::CreateImplementation(DefaultSHA256Factory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::Sha256OpenSSLImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha256OpenSSLImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Sha256OpenSSLImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Sha256OpenSSLImpl> *)asStack_10);
  return this;
}
