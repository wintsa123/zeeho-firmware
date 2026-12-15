// 功能：带 ServiceSpecificParameters 的 String 返回重载（另一参数布局）：构造解析器并转发预签名请求。
// 名称：GeneratePresignedUrl[abi:cxx11]
// 地址：0x39aeee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GeneratePresignedUrl[abi:cxx11](Aws::Http::URI const&,
   Aws::Http::HttpMethod, char const*, char const*, long long,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSClient::GeneratePresignedUrl_abi_cxx11_
          (undefined4 param_1,AWSClient *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          shared_ptr *param_9)

{
  AWSUrlPresigner aAStack_18 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10 [8];

  AWSUrlPresigner::AWSUrlPresigner(aAStack_18,param_2);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_10,param_9);
  AWSUrlPresigner::GeneratePresignedUrl_abi_cxx11_
            (param_1,aAStack_18,param_3,param_4,param_5,param_6,param_7,param_8,asStack_10);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10);
  AWSUrlPresigner::~AWSUrlPresigner(aAStack_18);
  return param_1;
}
