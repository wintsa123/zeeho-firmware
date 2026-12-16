// 功能：SSOBearerTokenProvider 的 WriteAccessTokenFile 实现：把更新后的 SSO 访问令牌、过期时间与关联字段序列化并写回本地缓存文件。
// 名称：WriteAccessTokenFile
// 地址：0x371f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::WriteAccessTokenFile(Aws::Auth::SSOBearerTokenProvider::CachedSsoToken
   const&) const */

undefined4 __thiscall
Aws::Auth::SSOBearerTokenProvider::WriteAccessTokenFile
          (SSOBearerTokenProvider *this,CachedSsoToken *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  SsoSession *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  ostringstream aoStack_57c [200];
  string asStack_4b4 [24];
  ofstream aoStack_49c [140];
  ios aiStack_410 [136];
  string asStack_388 [24];
  stringstream asStack_370 [8];
  ostream aoStack_368 [200];
  ProfileConfigFileAWSCredentialsProvider aPStack_2a0 [24];
  HashingUtils aHStack_288 [24];
  string asStack_270 [484];
  string asStack_8c [12];
  DateTime aDStack_80 [16];
  string asStack_70 [24];
  DateTime aDStack_58 [20];
  string asStack_44 [24];
  undefined4 local_2c;
  int *local_28;
  string *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  Profile *local_14;

  Config::GetCachedConfigProfile(asStack_270);
  local_14 = (Profile *)asStack_270;
  cVar1 = Config::Profile::IsSsoSessionSet(local_14);
  if (cVar1 == '\x01') {
    this_00 = (SsoSession *)Config::Profile::GetSsoSession(local_14);
    Config::Profile::SsoSession::GetName_abi_cxx11_(this_00);
    Utils::HashingUtils::CalculateSHA1(asStack_8c);
    Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_288,(Array *)asStack_8c);
    Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)asStack_8c);
    ProfileConfigFileAWSCredentialsProvider::GetProfileDirectory_abi_cxx11_(aPStack_2a0);
    std::__cxx11::stringstream::stringstream(asStack_370);
    std::operator<<(aoStack_368,(string *)aPStack_2a0);
    poVar4 = std::operator<<(aoStack_368,'/');
    poVar4 = std::operator<<(poVar4,"sso");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,"cache");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,(string *)aHStack_288);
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
      std::__cxx11::ostringstream::ostringstream(aoStack_57c);
      poVar4 = std::operator<<((ostream *)aoStack_57c,"Preparing to write token to: ");
      std::operator<<(poVar4,asStack_388);
      (**(code **)(*local_18 + 0x14))(local_18,5,"SSOBearerTokenProvider",aoStack_57c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_57c);
    }
    uVar6 = std::__cxx11::string::c_str();
    uVar5 = std::operator|(0x10,0x20);
    std::ofstream::ofstream(aoStack_49c,uVar6,uVar5);
    bVar2 = std::ios::operator_cast_to_bool(aiStack_410);
    if ((bVar2) && (iVar3 = std::ios::good(), iVar3 != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_57c);
        poVar4 = std::operator<<((ostream *)aoStack_57c,"Writing content to token file: ");
        std::operator<<(poVar4,asStack_388);
        (**(code **)(*local_20 + 0x14))(local_20,5,"SSOBearerTokenProvider",aoStack_57c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_57c);
      }
      Utils::Json::JsonValue::JsonValue((JsonValue *)aoStack_57c);
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"accessToken");
      }
      Utils::DateTime::DateTime(aDStack_80,0.0);
      iVar3 = Utils::DateTime::operator!=((DateTime *)(param_1 + 0x18),aDStack_80);
      if (iVar3 != 0) {
        Utils::DateTime::ToGmtString_abi_cxx11_(asStack_70,param_1 + 0x18,1);
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"expiresAt");
        std::__cxx11::string::~string(asStack_70);
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"refreshToken");
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"clientId");
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"clientSecret");
      }
      Utils::DateTime::DateTime(aDStack_58,0.0);
      iVar3 = Utils::DateTime::operator!=((DateTime *)(param_1 + 0x70),aDStack_58);
      if (iVar3 != 0) {
        Utils::DateTime::ToGmtString_abi_cxx11_(asStack_44,param_1 + 0x70,1);
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"registrationExpiresAt");
        std::__cxx11::string::~string(asStack_44);
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"region");
      }
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Utils::Json::JsonValue::WithString((char *)aoStack_57c,(string *)"startUrl");
      }
      local_2c = Utils::Json::JsonValue::View((JsonValue *)aoStack_57c);
      Utils::Json::JsonView::WriteReadable_abi_cxx11_(SUB41(asStack_4b4,0));
      local_24 = asStack_4b4;
      std::operator<<((ostream *)aoStack_49c,local_24);
      uVar6 = std::ios::good();
      std::__cxx11::string::~string(asStack_4b4);
      Utils::Json::JsonValue::~JsonValue((JsonValue *)aoStack_57c);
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
        std::__cxx11::ostringstream::ostringstream(aoStack_57c);
        poVar4 = std::operator<<((ostream *)aoStack_57c,
                                 "Unable to open token file on path for writing: ");
        std::operator<<(poVar4,asStack_388);
        (**(code **)(*local_1c + 0x14))(local_1c,4,"SSOBearerTokenProvider",aoStack_57c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_57c);
      }
      uVar6 = 0;
    }
    std::ofstream::~ofstream(aoStack_49c);
    std::__cxx11::string::~string(asStack_388);
    std::__cxx11::stringstream::~stringstream(asStack_370);
    std::__cxx11::string::~string((string *)aPStack_2a0);
    std::__cxx11::string::~string((string *)aHStack_288);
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
      std::__cxx11::ostringstream::ostringstream(aoStack_57c);
      poVar4 = std::operator<<((ostream *)aoStack_57c,"SSOBearerTokenProvider set to use a profile "
                              );
      poVar4 = std::operator<<(poVar4,(string *)(this + 8));
      std::operator<<(poVar4," without a sso_session. Unable to write a cached token.");
      (**(code **)(*local_28 + 0x14))(local_28,2,"SSOBearerTokenProvider",aoStack_57c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_57c);
    }
    uVar6 = 0;
  }
  Config::Profile::~Profile((Profile *)asStack_270);
  return uVar6;
}
