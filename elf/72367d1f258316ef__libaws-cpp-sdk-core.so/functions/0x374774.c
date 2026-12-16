// 功能：AWSAuthEventStreamV4Signer 的 GenerateStringToSign 实现：按 SigV4 格式组装待签字符串（算法、时间、CredentialScope 与规范化请求哈希），返回字符串。
// 名称：GenerateStringToSign
// 地址：0x374774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::GenerateStringToSign(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

string * Aws::Client::AWSAuthEventStreamV4Signer::GenerateStringToSign
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  ostream *poVar1;
  string *in_stack_00000004;
  string *in_stack_00000008;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [204];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  poVar1 = std::operator<<(aoStack_d8,Auth::AWSAuthHelper::AWS_HMAC_SHA256);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  poVar1 = std::operator<<(poVar1,param_3);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  poVar1 = std::operator<<(poVar1,param_4);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,in_stack_00000004);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,in_stack_00000008);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::AWS4_REQUEST);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  std::operator<<(poVar1,param_5);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return param_1;
}
