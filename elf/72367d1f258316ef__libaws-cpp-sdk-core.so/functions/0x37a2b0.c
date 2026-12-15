// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl[abi:cxx11]
// 地址：0x37a2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl[abi:cxx11](Aws::Http::URI const&,
   Aws::Http::HttpMethod, char const*, char const*, long long,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSUrlPresigner::GeneratePresignedUrl_abi_cxx11_
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          shared_ptr *param_9)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_14 [8];
  char *local_c;

  local_c = "SignatureV4";
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_14,param_9);
  GeneratePresignedUrl_abi_cxx11_(param_1,param_2,param_3,param_4,param_5,param_6,local_c);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_14);
  return param_1;
}
