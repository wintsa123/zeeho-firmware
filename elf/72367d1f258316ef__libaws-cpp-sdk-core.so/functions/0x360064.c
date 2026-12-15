// 功能：构造 DefaultMD5Factory 对象。
// 名称：DefaultMD5Factory
// 地址：0x360064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultMD5Factory::DefaultMD5Factory() */

DefaultMD5Factory * __thiscall DefaultMD5Factory::DefaultMD5Factory(DefaultMD5Factory *this)

{
  Aws::Utils::Crypto::HashFactory::HashFactory((HashFactory *)this);
  *(undefined ***)this = &PTR__DefaultMD5Factory_0065dfa0;
  return this;
}
