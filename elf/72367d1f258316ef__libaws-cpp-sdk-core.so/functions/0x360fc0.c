// 功能：析构 DefaultSHA256Factory 对象。
// 名称：~DefaultSHA256Factory
// 地址：0x360fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256Factory::~DefaultSHA256Factory() */

DefaultSHA256Factory * __thiscall
DefaultSHA256Factory::~DefaultSHA256Factory(DefaultSHA256Factory *this)

{
  *(undefined ***)this = &PTR__DefaultSHA256Factory_0065df30;
  Aws::Utils::Crypto::HashFactory::~HashFactory((HashFactory *)this);
  return this;
}
