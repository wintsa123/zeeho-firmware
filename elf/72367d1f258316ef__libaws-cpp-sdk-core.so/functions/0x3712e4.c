// 功能：调用 LoadAccessTokenFile 读取缓存的 SSO access token 文件，确认未过期后设置 bearer token 与 expiration，否则记录未找到或已过期日志。
// 名称：Reload
// 地址：0x3712e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::Reload() */

void __thiscall Aws::Auth::SSOBearerTokenProvider::Reload(SSOBearerTokenProvider *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_1b8 [200];
  DateTime aDStack_f0 [16];
  string asStack_e0 [24];
  DateTime aDStack_c8 [152];
  string asStack_30 [24];
  int *local_18;
  int *local_14;

  LoadAccessTokenFile();
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    Utils::DateTime::Now(aDStack_f0);
    iVar2 = Utils::DateTime::operator<(aDStack_c8,aDStack_f0);
    if (iVar2 == 0) {
      AWSBearerToken::SetToken((AWSBearerToken *)(this + 0x20),asStack_e0);
      AWSBearerToken::SetExpiration((AWSBearerToken *)(this + 0x20),aDStack_c8);
    }
    else {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1b8);
        poVar3 = std::operator<<((ostream *)aoStack_1b8,"Cached Token is already expired at ");
        Utils::DateTime::ToGmtString_abi_cxx11_(asStack_30,aDStack_c8,1);
        std::operator<<(poVar3,asStack_30);
        std::__cxx11::string::~string(asStack_30);
        (**(code **)(*local_14 + 0x14))(local_14,2,"SSOBearerTokenProvider",aoStack_1b8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1b8);
      }
    }
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1b8);
      std::operator<<((ostream *)aoStack_1b8,"Access token for SSO not available");
      (**(code **)(*local_18 + 0x14))(local_18,6,"SSOBearerTokenProvider",aoStack_1b8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1b8);
    }
  }
  CachedSsoToken::~CachedSsoToken((CachedSsoToken *)asStack_e0);
  return;
}
