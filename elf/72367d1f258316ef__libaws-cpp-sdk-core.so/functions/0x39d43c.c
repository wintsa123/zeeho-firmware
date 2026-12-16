// 功能：构造 AWSXMLClient 对象。
// 名称：AWSXMLClient
// 地址：0x39d43c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::AWSXMLClient(Aws::Client::ClientConfiguration const&,
   std::shared_ptr<Aws::Auth::AWSAuthSignerProvider> const&,
   std::shared_ptr<Aws::Client::AWSErrorMarshaller> const&) */

AWSXMLClient * __thiscall
Aws::Client::AWSXMLClient::AWSXMLClient
          (AWSXMLClient *this,ClientConfiguration *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  AWSClient::AWSClient((AWSClient *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__AWSXMLClient_0065ea90;
  return this;
}
