// 功能：构造 DefaultAES_CBCFactory 对象。
// 名称：DefaultAES_CBCFactory
// 地址：0x3606ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_CBCFactory::DefaultAES_CBCFactory() */

DefaultAES_CBCFactory * __thiscall
DefaultAES_CBCFactory::DefaultAES_CBCFactory(DefaultAES_CBCFactory *this)

{
  Aws::Utils::Crypto::SymmetricCipherFactory::SymmetricCipherFactory((SymmetricCipherFactory *)this)
  ;
  *(undefined ***)this = &PTR__DefaultAES_CBCFactory_0065deec;
  return this;
}
