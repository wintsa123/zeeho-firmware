// 功能：SSOBearerTokenProvider 的 LoadAccessTokenFile 实现：读取 SSO 访问令牌缓存文件，解析 accessToken、expiresAt 及关联配置，供 SSO 凭据/令牌提供器使用。
// 名称：LoadAccessTokenFile
// 地址：0x371770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::LoadAccessTokenFile() const */

CachedSsoToken * Aws::Auth::SSOBearerTokenProvider::LoadAccessTokenFile(void)

{
  char cVar1;
  bool bVar2;
  CachedSsoToken *in_r0;
  int iVar3;
  ostream *poVar4;
  SsoSession *this;
  undefined4 uVar5;
  int in_r1;
  JsonValue aJStack_6f4 [32];
  ostringstream aoStack_6d4 [200];
  JsonView aJStack_60c [4];
  ifstream aiStack_608 [144];
  ios aiStack_578 [136];
  string asStack_4f0 [24];
  stringstream asStack_4d8 [8];
  ostream aoStack_4d0 [200];
  ProfileConfigFileAWSCredentialsProvider aPStack_408 [24];
  HashingUtils aHStack_3f0 [24];
  string asStack_3d8 [480];
  string asStack_1f8 [12];
  JsonView aJStack_1ec [24];
  string asStack_1d4 [24];
  allocator aaStack_1bc [4];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  CachedSsoToken local_1b0;
  JsonView aJStack_1a8 [24];
  string asStack_190 [24];
  allocator aaStack_178 [4];
  JsonView aJStack_174 [24];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  JsonView aJStack_140 [24];
  string asStack_128 [24];
  allocator aaStack_110 [4];
  JsonView aJStack_10c [24];
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  undefined4 uStack_d4;
  CachedSsoToken local_d0;
  JsonView aJStack_c4 [24];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  JsonView aJStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  JsonView aJStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  Profile *local_14;

  CachedSsoToken::CachedSsoToken(in_r0);
  Config::GetCachedConfigProfile(asStack_3d8);
  local_14 = (Profile *)asStack_3d8;
  cVar1 = Config::Profile::IsSsoSessionSet(local_14);
  if (cVar1 == '\x01') {
    this = (SsoSession *)Config::Profile::GetSsoSession(local_14);
    Config::Profile::SsoSession::GetName_abi_cxx11_(this);
    Utils::HashingUtils::CalculateSHA1(asStack_1f8);
    Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_3f0,(Array *)asStack_1f8);
    Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)asStack_1f8);
    ProfileConfigFileAWSCredentialsProvider::GetProfileDirectory_abi_cxx11_(aPStack_408);
    std::__cxx11::stringstream::stringstream(asStack_4d8);
    std::operator<<(aoStack_4d0,(string *)aPStack_408);
    poVar4 = std::operator<<(aoStack_4d0,'/');
    poVar4 = std::operator<<(poVar4,"sso");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,"cache");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,(string *)aHStack_3f0);
    std::operator<<(poVar4,".json");
    std::__cxx11::stringstream::str();
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6d4);
      poVar4 = std::operator<<((ostream *)aoStack_6d4,"Preparing to load token from: ");
      std::operator<<(poVar4,asStack_4f0);
      (**(code **)(*local_18 + 0x14))(local_18,5,"SSOBearerTokenProvider",aoStack_6d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6d4);
    }
    uVar5 = std::__cxx11::string::c_str();
    std::ifstream::ifstream(aiStack_608,uVar5,8);
    bVar2 = std::ios::operator_cast_to_bool(aiStack_578);
    if (bVar2) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_6d4);
        poVar4 = std::operator<<((ostream *)aoStack_6d4,"Reading content from token file: ");
        std::operator<<(poVar4,asStack_4f0);
        (**(code **)(*local_20 + 0x14))(local_20,5,"SSOBearerTokenProvider",aoStack_6d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_6d4);
      }
      Utils::Json::JsonValue::JsonValue(aJStack_6f4,(istream *)aiStack_608);
      cVar1 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_6f4);
      if (cVar1 == '\x01') {
        Utils::Json::JsonView::JsonView(aJStack_60c,aJStack_6f4);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_1d4,"accessToken",aaStack_1bc);
        Utils::Json::JsonView::GetString(aJStack_1ec,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)in_r0,(string *)aJStack_1ec);
        std::__cxx11::string::~string((string *)aJStack_1ec);
        std::__cxx11::string::~string(asStack_1d4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1bc);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_190,"expiresAt",aaStack_178);
        Utils::Json::JsonView::GetString(aJStack_1a8,(string *)aJStack_60c);
        Utils::DateTime::DateTime((DateTime *)&local_1b8,aJStack_1a8,1);
        *(undefined4 *)(in_r0 + 0x18) = local_1b8;
        *(undefined4 *)(in_r0 + 0x1c) = uStack_1b4;
        in_r0[0x20] = local_1b0;
        std::__cxx11::string::~string((string *)aJStack_1a8);
        std::__cxx11::string::~string(asStack_190);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_15c,"refreshToken",aaStack_144);
        Utils::Json::JsonView::GetString(aJStack_174,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)(in_r0 + 0x28),(string *)aJStack_174);
        std::__cxx11::string::~string((string *)aJStack_174);
        std::__cxx11::string::~string(asStack_15c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_128,"clientId",aaStack_110);
        Utils::Json::JsonView::GetString(aJStack_140,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)(in_r0 + 0x40),(string *)aJStack_140);
        std::__cxx11::string::~string((string *)aJStack_140);
        std::__cxx11::string::~string(asStack_128);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_f4,"clientSecret",aaStack_dc);
        Utils::Json::JsonView::GetString(aJStack_10c,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)(in_r0 + 0x58),(string *)aJStack_10c);
        std::__cxx11::string::~string((string *)aJStack_10c);
        std::__cxx11::string::~string(asStack_f4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_ac,"registrationExpiresAt",aaStack_94);
        Utils::Json::JsonView::GetString(aJStack_c4,(string *)aJStack_60c);
        Utils::DateTime::DateTime((DateTime *)&local_d8,aJStack_c4,1);
        *(undefined4 *)(in_r0 + 0x70) = local_d8;
        *(undefined4 *)(in_r0 + 0x74) = uStack_d4;
        in_r0[0x78] = local_d0;
        std::__cxx11::string::~string((string *)aJStack_c4);
        std::__cxx11::string::~string(asStack_ac);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_78,"region",aaStack_60);
        Utils::Json::JsonView::GetString(aJStack_90,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)(in_r0 + 0x80),(string *)aJStack_90);
        std::__cxx11::string::~string((string *)aJStack_90);
        std::__cxx11::string::~string(asStack_78);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_44,"startUrl",aaStack_2c);
        Utils::Json::JsonView::GetString(aJStack_5c,(string *)aJStack_60c);
        std::__cxx11::string::operator=((string *)(in_r0 + 0x98),(string *)aJStack_5c);
        std::__cxx11::string::~string((string *)aJStack_5c);
        std::__cxx11::string::~string(asStack_44);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
      }
      else {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_6d4);
          poVar4 = std::operator<<((ostream *)aoStack_6d4,"Failed to parse token file: ");
          std::operator<<(poVar4,asStack_4f0);
          (**(code **)(*local_24 + 0x14))(local_24,2,"SSOBearerTokenProvider",aoStack_6d4);
          std::__cxx11::ostringstream::~ostringstream(aoStack_6d4);
        }
      }
      Utils::Json::JsonValue::~JsonValue(aJStack_6f4);
    }
    else {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 4)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_6d4);
        poVar4 = std::operator<<((ostream *)aoStack_6d4,"Unable to open token file on path: ");
        std::operator<<(poVar4,asStack_4f0);
        (**(code **)(*local_1c + 0x14))(local_1c,4,"SSOBearerTokenProvider",aoStack_6d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_6d4);
      }
    }
    std::ifstream::~ifstream(aiStack_608);
    std::__cxx11::string::~string(asStack_4f0);
    std::__cxx11::stringstream::~stringstream(asStack_4d8);
    std::__cxx11::string::~string((string *)aPStack_408);
    std::__cxx11::string::~string((string *)aHStack_3f0);
  }
  else {
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6d4);
      poVar4 = std::operator<<((ostream *)aoStack_6d4,"SSOBearerTokenProvider set to use a profile "
                              );
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 8));
      std::operator<<(poVar4," without a sso_session. Unable to load cached token.");
      (**(code **)(*local_28 + 0x14))(local_28,2,"SSOBearerTokenProvider",aoStack_6d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6d4);
    }
  }
  Config::Profile::~Profile((Profile *)asStack_3d8);
  return in_r0;
}
