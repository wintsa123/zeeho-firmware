// 功能：构造 OssClient 对象。
// 名称：OssClient
// 地址：0x16f372
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::OssClient(std::__cxx11::string const&,
   std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider> const&,
   AlibabaCloud::OSS::ClientConfiguration const&) */

OssClient * __thiscall
AlibabaCloud::OSS::OssClient::OssClient
          (OssClient *this,string *param_1,shared_ptr *param_2,ClientConfiguration *param_3)

{
  *(undefined ***)this = &PTR__OssClient_002724b8;
  FUN_0017cee6(this + 4,param_1,param_2,param_3);
  return this;
}
