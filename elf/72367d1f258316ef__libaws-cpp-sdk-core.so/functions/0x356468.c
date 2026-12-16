// 功能：创建 SecureRandomBytes_OpenSSLImpl 实现并返回随机字节接口。
// 名称：CreateImplementation
// 地址：0x356468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSecureRandFactory::CreateImplementation() const */

DefaultSecureRandFactory * __thiscall
DefaultSecureRandFactory::CreateImplementation(DefaultSecureRandFactory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::
  shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)asStack_10);
  return this;
}
