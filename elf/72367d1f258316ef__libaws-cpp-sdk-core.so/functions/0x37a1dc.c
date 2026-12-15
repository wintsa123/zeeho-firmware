// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl[abi:cxx11]
// 地址：0x37a1dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl[abi:cxx11](Aws::Http::URI const&,
   Aws::Http::HttpMethod, char const*, long long,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSUrlPresigner::GeneratePresignedUrl_abi_cxx11_
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  shared_ptr *in_stack_00000010;
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_18 [8];
  char *local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = "SignatureV4";
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_18,in_stack_00000010);
  GeneratePresignedUrl_abi_cxx11_(param_1,param_2,param_3,param_4,param_5,local_c,local_10);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_18);
  return param_1;
}
