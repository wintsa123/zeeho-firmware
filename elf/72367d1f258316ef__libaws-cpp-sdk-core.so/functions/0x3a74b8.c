// 功能：构造 GenericClientConfiguration 对象。
// 名称：GenericClientConfiguration
// 地址：0x3a74b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration(Aws::Client::ClientConfiguration
   const&) */

GenericClientConfiguration<false> * __thiscall
Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration
          (GenericClientConfiguration<false> *this,ClientConfiguration *param_1)

{
  ClientConfiguration::ClientConfiguration((ClientConfiguration *)this,param_1);
  *(undefined ***)this = &PTR__GenericClientConfiguration_0065fb1c;
  return this;
}
