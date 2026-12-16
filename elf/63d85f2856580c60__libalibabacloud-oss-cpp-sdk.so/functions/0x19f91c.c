// 功能：构造 SimpleCredentialsProvider 对象。
// 名称：SimpleCredentialsProvider
// 地址：0x19f91c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

SimpleCredentialsProvider * __thiscall
AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider
          (SimpleCredentialsProvider *this,string *param_1,string *param_2,string *param_3)

{
  CredentialsProvider::CredentialsProvider((CredentialsProvider *)this);
  *(undefined ***)this = &PTR__SimpleCredentialsProvider_0027311c;
  Credentials::Credentials((Credentials *)(this + 4),param_1,param_2,param_3);
  return this;
}
