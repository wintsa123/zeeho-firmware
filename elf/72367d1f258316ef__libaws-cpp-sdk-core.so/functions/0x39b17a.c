// 功能：最长参数布局的输出参数重载（另一布局）：构造解析器并转发完整预签名参数。
// 名称：GeneratePresignedUrl
// 地址：0x39b17a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GeneratePresignedUrl(Aws::AmazonWebServiceRequest const&, Aws::Http::URI
   const&, Aws::Http::HttpMethod, char const*, char const*, std::multimap<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long
   long, std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSClient::GeneratePresignedUrl
          (undefined4 param_1,AWSClient *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,shared_ptr *param_11)

{
  AWSUrlPresigner aAStack_18 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10 [8];

  AWSUrlPresigner::AWSUrlPresigner(aAStack_18,param_2);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_10,param_11);
  AWSUrlPresigner::GeneratePresignedUrl
            (param_1,aAStack_18,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             asStack_10);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10);
  AWSUrlPresigner::~AWSUrlPresigner(aAStack_18);
  return param_1;
}
