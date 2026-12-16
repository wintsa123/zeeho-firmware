// 功能：构造 DefaultSecureRandFactory 对象。
// 名称：DefaultSecureRandFactory
// 地址：0x360b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSecureRandFactory::DefaultSecureRandFactory() */

DefaultSecureRandFactory * __thiscall
DefaultSecureRandFactory::DefaultSecureRandFactory(DefaultSecureRandFactory *this)

{
  Aws::Utils::Crypto::SecureRandomFactory::SecureRandomFactory((SecureRandomFactory *)this);
  *(undefined ***)this = &PTR__DefaultSecureRandFactory_0065de58;
  return this;
}
