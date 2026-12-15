// 功能：构造 DefaultAES_CTRFactory 对象。
// 名称：DefaultAES_CTRFactory
// 地址：0x3607a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_CTRFactory::DefaultAES_CTRFactory() */

DefaultAES_CTRFactory * __thiscall
DefaultAES_CTRFactory::DefaultAES_CTRFactory(DefaultAES_CTRFactory *this)

{
  Aws::Utils::Crypto::SymmetricCipherFactory::SymmetricCipherFactory((SymmetricCipherFactory *)this)
  ;
  *(undefined ***)this = &PTR__DefaultAES_CTRFactory_0065dec4;
  return this;
}
