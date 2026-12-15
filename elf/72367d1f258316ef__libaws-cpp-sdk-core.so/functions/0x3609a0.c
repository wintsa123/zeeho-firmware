// 功能：构造 DefaultAES_KeyWrapFactory 对象。
// 名称：DefaultAES_KeyWrapFactory
// 地址：0x3609a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_KeyWrapFactory::DefaultAES_KeyWrapFactory() */

DefaultAES_KeyWrapFactory * __thiscall
DefaultAES_KeyWrapFactory::DefaultAES_KeyWrapFactory(DefaultAES_KeyWrapFactory *this)

{
  Aws::Utils::Crypto::SymmetricCipherFactory::SymmetricCipherFactory((SymmetricCipherFactory *)this)
  ;
  *(undefined ***)this = &PTR__DefaultAES_KeyWrapFactory_0065de74;
  return this;
}
