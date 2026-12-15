// 功能：构造 DefaultSHA256Factory 对象。
// 名称：DefaultSHA256Factory
// 地址：0x360454
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256Factory::DefaultSHA256Factory() */

DefaultSHA256Factory * __thiscall
DefaultSHA256Factory::DefaultSHA256Factory(DefaultSHA256Factory *this)

{
  Aws::Utils::Crypto::HashFactory::HashFactory((HashFactory *)this);
  *(undefined ***)this = &PTR__DefaultSHA256Factory_0065df30;
  return this;
}
