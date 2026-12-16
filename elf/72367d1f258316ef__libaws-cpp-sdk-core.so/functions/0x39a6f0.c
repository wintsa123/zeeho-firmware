// 功能：断言请求带 AWS Authorization 头，rfind("Signature") 并校验其后长度，异常时写告警日志，返回从该位置起的子串。
// 名称：GetAuthorizationHeader[abi:cxx11]
// 地址：0x39a6f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GetAuthorizationHeader[abi:cxx11](Aws::Http::HttpRequest const&) */

Client * __thiscall
Aws::Client::GetAuthorizationHeader_abi_cxx11_(Client *this,HttpRequest *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ostringstream aoStack_e4 [200];
  int *local_1c;
  int local_18;
  char *local_14;

  iVar2 = Http::HttpRequest::HasAwsAuthorization(param_1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("httpRequest.HasAwsAuthorization()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/AWSClient.cpp"
                  ,0x3c9,
                  "Aws::String Aws::Client::GetAuthorizationHeader(const Aws::Http::HttpRequest&)");
  }
  local_14 = (char *)Http::HttpRequest::GetAwsAuthorization_abi_cxx11_(param_1);
  local_18 = std::__cxx11::string::rfind(local_14,(uint)"Signature");
  if ((local_18 == -1) ||
     (iVar3 = local_18 + 0x4a, iVar2 = std::__cxx11::string::length(), iVar3 != iVar2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      std::operator<<((ostream *)aoStack_e4,"Failed to extract signature from authorization header."
                     );
      (**(code **)(*local_1c + 0x14))(local_1c,2,"AWSClient",aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
    std::__cxx11::string::string((string *)this);
  }
  else {
    std::__cxx11::string::substr((uint)this,(uint)local_14);
  }
  return this;
}
