// 功能：从环境变量 AWS_ACCESS_KEY_ID、AWS_SECRET_ACCESS_KEY 与可选的 AWS_SESSION_TOKEN 读取值，装配并返回 AWSCredentials；缺失必需变量时返回空凭据并记录日志。
// 名称：GetAWSCredentials
// 地址：0x36b424
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::EnvironmentAWSCredentialsProvider::GetAWSCredentials() */

EnvironmentAWSCredentialsProvider * __thiscall
Aws::Auth::EnvironmentAWSCredentialsProvider::GetAWSCredentials
          (EnvironmentAWSCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  ostringstream aoStack_12c [200];
  Environment aEStack_64 [24];
  Environment aEStack_4c [24];
  Environment aEStack_34 [24];
  int *local_1c;
  int *local_18;
  int *local_14;

  Environment::GetEnv_abi_cxx11_(aEStack_34,"AWS_ACCESS_KEY_ID");
  AWSCredentials::AWSCredentials((AWSCredentials *)this);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    AWSCredentials::SetAWSAccessKeyId((AWSCredentials *)this,(string *)aEStack_34);
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_12c);
      poVar4 = std::operator<<((ostream *)aoStack_12c,
                               "Found credential in environment with access key id ");
      std::operator<<(poVar4,(string *)aEStack_34);
      (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671664,aoStack_12c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_12c);
    }
    Environment::GetEnv_abi_cxx11_(aEStack_4c,"AWS_SECRET_ACCESS_KEY");
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      AWSCredentials::SetAWSSecretKey((AWSCredentials *)this,(string *)aEStack_4c);
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_12c);
        std::operator<<((ostream *)aoStack_12c,"Found secret key");
        (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671664,aoStack_12c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_12c);
      }
    }
    Environment::GetEnv_abi_cxx11_(aEStack_64,"AWS_SESSION_TOKEN");
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      AWSCredentials::SetSessionToken((AWSCredentials *)this,(string *)aEStack_64);
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_12c);
        std::operator<<((ostream *)aoStack_12c,"Found sessionToken");
        (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_00671664,aoStack_12c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_12c);
      }
    }
    std::__cxx11::string::~string((string *)aEStack_64);
    std::__cxx11::string::~string((string *)aEStack_4c);
  }
  std::__cxx11::string::~string((string *)aEStack_34);
  return this;
}
