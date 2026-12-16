// 功能：构造 GenericClientConfiguration 对象。
// 名称：GenericClientConfiguration
// 地址：0x37f2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration(bool, char const*,
   bool) */

GenericClientConfiguration<true> * __thiscall
Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration
          (GenericClientConfiguration<true> *this,bool param_1,char *param_2,bool param_3)

{
  Optional<bool> *this_00;
  bool local_11 [5];

  ClientConfiguration::ClientConfiguration((ClientConfiguration *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__GenericClientConfiguration_0065fb2c;
  *(GenericClientConfiguration<true> **)(this + 0x218) = this + 0x1d6;
  *(GenericClientConfiguration<true> **)(this + 0x21c) = this + 0x1d8;
  this_00 = *(Optional<bool> **)(this + 0x21c);
  local_11[0] = (bool)IsEndpointDiscoveryEnabled((string *)(this + 0x60),(string *)(this + 0x1e4));
  Crt::Optional<bool>::operator=(this_00,local_11);
  **(undefined1 **)(this + 0x218) = 0;
  return this;
}
