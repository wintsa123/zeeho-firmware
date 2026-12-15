// 功能：把字符串 URI 构造为 URI 对象后转调到 URI 版 CreateHttpRequest
// 名称：CreateHttpRequest
// 地址：0x31ef24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::CreateHttpRequest(std::__cxx11::string const&,
   Aws::Http::HttpMethod, std::function<std::iostream* ()> const&) const */

undefined4
Aws::Http::DefaultHttpClientFactory::CreateHttpRequest
          (undefined4 param_1,int *param_2,string *param_3,undefined4 param_4,undefined4 param_5)

{
  code *pcVar1;
  URI aUStack_58 [76];

  pcVar1 = *(code **)(*param_2 + 0x10);
  URI::URI(aUStack_58,param_3);
  (*pcVar1)(param_1,param_2,aUStack_58,param_4,param_5);
  URI::~URI(aUStack_58);
  return param_1;
}
