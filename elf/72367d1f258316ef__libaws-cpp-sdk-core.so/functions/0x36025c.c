// 功能：构造 DefaultCRC32CFactory 对象。
// 名称：DefaultCRC32CFactory
// 地址：0x36025c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultCRC32CFactory::DefaultCRC32CFactory() */

DefaultCRC32CFactory * __thiscall
DefaultCRC32CFactory::DefaultCRC32CFactory(DefaultCRC32CFactory *this)

{
  Aws::Utils::Crypto::HashFactory::HashFactory((HashFactory *)this);
  *(undefined ***)this = &PTR__DefaultCRC32CFactory_0065df68;
  return this;
}
