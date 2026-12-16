// 功能：调用父类 GetHeaders 获取公共头后追加 content-type 项，返回合并后的请求头 map
// 名称：GetHeaders[abi:cxx11]
// 地址：0x3147dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::GetHeaders[abi:cxx11]() const */

undefined4 Aws::AmazonStreamingWebServiceRequest::GetHeaders_abi_cxx11_(void)

{
  undefined4 in_r0;
  string *psVar1;
  AmazonStreamingWebServiceRequest *in_r1;
  pair apStack_48 [8];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_40 [52];

  (**(code **)(*(int *)in_r1 + 0x94))(in_r0,in_r1);
  psVar1 = (string *)GetContentType_abi_cxx11_(in_r1);
  std::pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const(&)[],true>
            (apStack_40,"content-type",psVar1);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::insert<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_48);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_40);
  return in_r0;
}
