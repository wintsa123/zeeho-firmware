// 功能：析构 DefaultAES_CTRFactory 对象。
// 名称：~DefaultAES_CTRFactory
// 地址：0x360ec4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_CTRFactory::~DefaultAES_CTRFactory() */

DefaultAES_CTRFactory * __thiscall
DefaultAES_CTRFactory::~DefaultAES_CTRFactory(DefaultAES_CTRFactory *this)

{
  *(undefined ***)this = &PTR__DefaultAES_CTRFactory_0065dec4;
  Aws::Utils::Crypto::SymmetricCipherFactory::~SymmetricCipherFactory
            ((SymmetricCipherFactory *)this);
  return this;
}
