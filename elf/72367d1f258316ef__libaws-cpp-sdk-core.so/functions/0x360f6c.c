// 功能：析构 DefaultSHA256HmacFactory 对象。
// 名称：~DefaultSHA256HmacFactory
// 地址：0x360f6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256HmacFactory::~DefaultSHA256HmacFactory() */

DefaultSHA256HmacFactory * __thiscall
DefaultSHA256HmacFactory::~DefaultSHA256HmacFactory(DefaultSHA256HmacFactory *this)

{
  *(undefined ***)this = &PTR__DefaultSHA256HmacFactory_0065df14;
  Aws::Utils::Crypto::HMACFactory::~HMACFactory((HMACFactory *)this);
  return this;
}
