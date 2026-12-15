// 功能：析构 DefaultSecureRandFactory 对象。
// 名称：~DefaultSecureRandFactory
// 地址：0x360dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSecureRandFactory::~DefaultSecureRandFactory() */

DefaultSecureRandFactory * __thiscall
DefaultSecureRandFactory::~DefaultSecureRandFactory(DefaultSecureRandFactory *this)

{
  *(undefined ***)this = &PTR__DefaultSecureRandFactory_0065de58;
  Aws::Utils::Crypto::SecureRandomFactory::~SecureRandomFactory((SecureRandomFactory *)this);
  return this;
}
