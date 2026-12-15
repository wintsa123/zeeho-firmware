// 功能：构造 OssClient 对象。
// 名称：OssClient
// 地址：0x16f2c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::OssClient(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, AlibabaCloud::OSS::ClientConfiguration
   const&) */

OssClient * __thiscall
AlibabaCloud::OSS::OssClient::OssClient
          (OssClient *this,string *param_1,string *param_2,string *param_3,string *param_4,
          ClientConfiguration *param_5)

{
  shared_ptr<AlibabaCloud::OSS::CredentialsProvider> asStack_18 [8];
  string asStack_10 [8];

  std::
  make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (asStack_10,param_2,param_3);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>(asStack_18,(shared_ptr *)asStack_10)
  ;
  OssClient(this,param_1,(shared_ptr *)asStack_18,param_5);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr(asStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *)asStack_10);
  return this;
}
