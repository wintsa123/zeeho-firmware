// 功能：构造 GenericClientConfiguration 对象。
// 名称：GenericClientConfiguration
// 地址：0x3a7474
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration(bool, char const*,
   bool) */

GenericClientConfiguration<false> * __thiscall
Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration
          (GenericClientConfiguration<false> *this,bool param_1,char *param_2,bool param_3)

{
  ClientConfiguration::ClientConfiguration((ClientConfiguration *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__GenericClientConfiguration_0065fb1c;
  return this;
}
