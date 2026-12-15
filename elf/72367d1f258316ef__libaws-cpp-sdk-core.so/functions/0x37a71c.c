// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::AmazonWebServiceRequest const&, Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*, char const*, std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl
// 地址：0x37a71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl(Aws::AmazonWebServiceRequest const&,
   Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*, char const*,
   std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long
   long, std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

string * Aws::Client::AWSUrlPresigner::GeneratePresignedUrl
                   (string *param_1,AWSUrlPresigner *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,char *param_8,
                   undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                   shared_ptr *param_13)

{
  HttpRequest *this;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  Client aCStack_1c [8];
  int *local_14;

  if (param_8 == (char *)0x0) {
    param_8 = "SignatureV4";
  }
  ConvertToRequestForPresigning(aCStack_1c,param_3,param_4,param_5,param_9);
  this = (HttpRequest *)
         std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aCStack_1c);
  Http::HttpRequest::SetServiceSpecificParameters(this,param_13);
  local_14 = (int *)GetSignerByName(param_2,param_8);
  pcVar3 = *(code **)(*local_14 + 0x24);
  uVar1 = std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aCStack_1c);
  iVar2 = (*pcVar3)(local_14,uVar1,param_6,param_7,param_11,param_12);
  if (iVar2 == 0) {
    std::__cxx11::string::string(param_1);
  }
  else {
    std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *
               )aCStack_1c);
    Http::HttpRequest::GetURIString_abi_cxx11_(SUB41(param_1,0));
  }
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aCStack_1c);
  return param_1;
}
