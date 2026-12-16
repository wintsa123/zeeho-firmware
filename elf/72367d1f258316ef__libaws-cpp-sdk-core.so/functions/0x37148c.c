// 功能：SSOBearerTokenProvider 的 RefreshFromSso 实现：向 SSO 服务重新请求 bearer token 并更新本地令牌缓存及过期时间。
// 名称：RefreshFromSso
// 地址：0x37148c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::RefreshFromSso() */

void __thiscall Aws::Auth::SSOBearerTokenProvider::RefreshFromSso(SSOBearerTokenProvider *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  SSOCreateTokenRequest *pSVar4;
  ClientConfiguration aCStack_3f4 [28];
  undefined4 local_3d8;
  string asStack_3d4 [504];
  SSOCredentialsClient aSStack_1dc [24];
  uint auStack_1c4 [7];
  string asStack_1a8 [24];
  string asStack_190 [48];
  SSOCreateTokenRequest aSStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  undefined4 local_e8;
  undefined4 uStack_e4;
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [40];
  string asStack_80 [52];
  Aws aAStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  DateTime aDStack_38 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_28 [8];
  duration<long_long,std::ratio<1ll,1ll>> adStack_20 [12];
  int *local_14;

  LoadAccessTokenFile();
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 4));
  if (!bVar1) {
    Client::ClientConfiguration::ClientConfiguration(aCStack_3f4);
    local_3d8 = 1;
    std::__cxx11::string::operator=(asStack_3d4,asStack_80);
    MakeUnique<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
              (aAStack_4c,"SSOBearerTokenProvider",aCStack_3f4);
    std::
    unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
    ::operator=((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                 *)(this + 4),(unique_ptr *)aAStack_4c);
    std::
    unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
    ::~unique_ptr((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                   *)aAStack_4c);
    Client::ClientConfiguration::~ClientConfiguration(aCStack_3f4);
  }
  Internal::SSOCredentialsClient::SSOCreateTokenRequest::SSOCreateTokenRequest(aSStack_160);
  std::__cxx11::string::operator=((string *)aSStack_160,asStack_c0);
  std::__cxx11::string::operator=(asStack_148,asStack_a8);
  std::__cxx11::string::operator=(asStack_130,"refresh_token");
  std::__cxx11::string::operator=(asStack_118,asStack_d8);
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 4));
  if (bVar1) {
    pSVar4 = (SSOCreateTokenRequest *)
             std::
             unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
             ::operator->((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                           *)(this + 4));
    Internal::SSOCredentialsClient::CreateToken(aSStack_1dc,pSVar4);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::__cxx11::string::operator=(asStack_100,(string *)aSStack_1dc);
      Utils::DateTime::Now(aDStack_38);
      std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<unsigned_int,void>
                (adStack_20,auStack_1c4);
      std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
      duration<long_long,std::ratio<1ll,1ll>,void>(adStack_28,adStack_20);
      Utils::DateTime::operator+((DateTime *)&local_48,aDStack_38);
      local_e8 = local_48;
      uStack_e4 = uStack_44;
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        std::__cxx11::string::operator=(asStack_d8,asStack_1a8);
      }
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        std::__cxx11::string::operator=(asStack_c0,asStack_190);
      }
    }
    iVar3 = WriteAccessTokenFile(this,(CachedSsoToken *)asStack_100);
    if (iVar3 != 0) {
      AWSBearerToken::SetToken((AWSBearerToken *)(this + 0x20),asStack_100);
      AWSBearerToken::SetExpiration((AWSBearerToken *)(this + 0x20),(DateTime *)&local_e8);
    }
    Internal::SSOCredentialsClient::SSOCreateTokenResult::~SSOCreateTokenResult
              ((SSOCreateTokenResult *)aSStack_1dc);
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_3f4);
      std::operator<<((ostream *)aCStack_3f4,
                      "Unexpected nullptr in SSOBearerTokenProvider::m_client");
      (**(code **)(*local_14 + 0x14))(local_14,1,"SSOBearerTokenProvider",aCStack_3f4);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_3f4);
    }
  }
  Internal::SSOCredentialsClient::SSOCreateTokenRequest::~SSOCreateTokenRequest(aSStack_160);
  CachedSsoToken::~CachedSsoToken((CachedSsoToken *)asStack_100);
  return;
}
