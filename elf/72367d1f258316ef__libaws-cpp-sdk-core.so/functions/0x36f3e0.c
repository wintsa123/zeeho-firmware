// 功能：读取 profile 的 sso_account_id、sso_role_name 与 SSO access token，调用 SSO GetRoleCredentials 请求临时凭据并写入缓存，同时处理过期令牌和请求异常。
// 名称：Reload
// 地址：0x36f3e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::Reload() */

void __thiscall Aws::Auth::SSOCredentialsProvider::Reload(SSOCredentialsProvider *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  string *psVar4;
  ostringstream aoStack_608 [200];
  SSOGetRoleCredentialsRequest aSStack_540 [92];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_4e4 [12];
  ClientConfiguration aCStack_4d8 [28];
  undefined4 local_4bc;
  string asStack_4b8 [56];
  shared_ptr<Aws::Client::RetryStrategy> asStack_480 [448];
  SSOGetRoleCredentialsRequest aSStack_2c0 [24];
  string asStack_2a8 [24];
  string asStack_290 [24];
  string asStack_278 [24];
  string asStack_260 [480];
  string *local_80;
  SSOCredentialsProvider *local_7c;
  DateTime aDStack_78 [16];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  Aws aAStack_34 [8];
  int local_2c;
  Aws aAStack_28 [4];
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  Config::GetCachedConfigProfile(asStack_260);
  local_80 = asStack_260;
  local_7c = this;
  FUN_0036f172(asStack_278,&local_80);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    Utils::DateTime::Now(aDStack_78);
    iVar2 = Utils::DateTime::operator<((DateTime *)(this + 0x180),aDStack_78);
    if (iVar2 == 0) {
      Internal::SSOCredentialsClient::SSOGetRoleCredentialsRequest::SSOGetRoleCredentialsRequest
                (aSStack_2c0);
      psVar4 = (string *)Config::Profile::GetSsoAccountId_abi_cxx11_((Profile *)asStack_260);
      std::__cxx11::string::operator=((string *)aSStack_2c0,psVar4);
      psVar4 = (string *)Config::Profile::GetSsoRoleName_abi_cxx11_((Profile *)asStack_260);
      std::__cxx11::string::operator=(asStack_2a8,psVar4);
      std::__cxx11::string::operator=(asStack_290,asStack_278);
      Client::ClientConfiguration::ClientConfiguration(aCStack_4d8);
      local_4bc = 1;
      std::__cxx11::string::operator=(asStack_4b8,(string *)(this + 0x168));
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_608);
        poVar3 = std::operator<<((ostream *)aoStack_608,"Passing config to client for region: ");
        std::operator<<(poVar3,(string *)(this + 0x168));
        (**(code **)(*local_14 + 0x14))(local_14,5,"SSOCredentialsProvider",aoStack_608);
        std::__cxx11::ostringstream::~ostringstream(aoStack_608);
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_4e4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_50,"TooManyRequestsException",aaStack_38);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_4e4,asStack_50);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      local_2c = 3;
      MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
                (aAStack_34,"SSOCredentialsProvider",(vector *)avStack_4e4,&local_2c);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=(asStack_480,(shared_ptr *)aAStack_34);
      std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)aAStack_34);
      MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
                (aAStack_28,"SSOCredentialsProvider",aCStack_4d8);
      std::
      unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
      ::operator=((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                   *)(this + 0xd8),(unique_ptr *)aAStack_28);
      std::
      unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
      ::~unique_ptr((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                     *)aAStack_28);
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_608);
        poVar3 = std::operator<<((ostream *)aoStack_608,
                                 "Requesting credentials with AWS_ACCESS_KEY: ");
        std::operator<<(poVar3,(string *)(this + 0x150));
        (**(code **)(*local_18 + 0x14))(local_18,6,"SSOCredentialsProvider",aoStack_608);
        std::__cxx11::ostringstream::~ostringstream(aoStack_608);
      }
      std::
      unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
      ::operator->((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                    *)(this + 0xd8));
      Internal::SSOCredentialsClient::GetSSOCredentials(aSStack_540);
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_608);
        poVar3 = std::operator<<((ostream *)aoStack_608,
                                 "Successfully retrieved credentials with AWS_ACCESS_KEY: ");
        psVar4 = (string *)
                 AWSCredentials::GetAWSAccessKeyId_abi_cxx11_((AWSCredentials *)aSStack_540);
        std::operator<<(poVar3,psVar4);
        (**(code **)(*local_1c + 0x14))(local_1c,6,"SSOCredentialsProvider",aoStack_608);
        std::__cxx11::ostringstream::~ostringstream(aoStack_608);
      }
      AWSCredentials::operator=((AWSCredentials *)(this + 0xe0),(AWSCredentials *)aSStack_540);
      Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult::~SSOGetRoleCredentialsResult
                ((SSOGetRoleCredentialsResult *)aSStack_540);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_4e4);
      Client::ClientConfiguration::~ClientConfiguration(aCStack_4d8);
      Internal::SSOCredentialsClient::SSOGetRoleCredentialsRequest::~SSOGetRoleCredentialsRequest
                (aSStack_2c0);
    }
    else {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_608);
        poVar3 = std::operator<<((ostream *)aoStack_608,"Cached Token expired at ");
        Utils::DateTime::ToGmtString_abi_cxx11_(asStack_68,this + 0x180,1);
        std::operator<<(poVar3,asStack_68);
        std::__cxx11::string::~string(asStack_68);
        (**(code **)(*local_20 + 0x14))(local_20,2,"SSOCredentialsProvider",aoStack_608);
        std::__cxx11::ostringstream::~ostringstream(aoStack_608);
      }
    }
  }
  else {
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_608);
      std::operator<<((ostream *)aoStack_608,"Access token for SSO not available");
      (**(code **)(*local_24 + 0x14))(local_24,6,"SSOCredentialsProvider",aoStack_608);
      std::__cxx11::ostringstream::~ostringstream(aoStack_608);
    }
  }
  std::__cxx11::string::~string(asStack_278);
  Config::Profile::~Profile((Profile *)asStack_260);
  return;
}
