// 功能：SSOCredentialsProvider 的 LoadAccessTokenFile 实现：读取 SSO 访问令牌缓存文件，解析 accessToken、expiresAt 及关联配置，供 SSO 凭据/令牌提供器使用。
// 名称：LoadAccessTokenFile
// 地址：0x36f940
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::LoadAccessTokenFile(std::__cxx11::string const&) */

string * Aws::Auth::SSOCredentialsProvider::LoadAccessTokenFile(string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  int in_r1;
  string *in_r2;
  char *pcVar6;
  JsonValue aJStack_2e8 [32];
  ostringstream aoStack_2c8 [200];
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined1 local_1f8;
  string asStack_1ec [24];
  string asStack_1d4 [24];
  JsonView aJStack_1bc [4];
  ifstream aiStack_1b8 [144];
  ios aiStack_128 [136];
  allocator aaStack_a0 [4];
  JsonView aJStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  JsonView aJStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
    poVar4 = std::operator<<((ostream *)aoStack_2c8,"Preparing to load token from: ");
    std::operator<<(poVar4,in_r2);
    (**(code **)(*local_14 + 0x14))(local_14,5,"SSOCredentialsProvider",aoStack_2c8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
  }
  uVar5 = std::__cxx11::string::c_str();
  std::ifstream::ifstream(aiStack_1b8,uVar5,8);
  bVar1 = std::ios::operator_cast_to_bool(aiStack_128);
  if (bVar1) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
      poVar4 = std::operator<<((ostream *)aoStack_2c8,"Reading content from token file: ");
      std::operator<<(poVar4,in_r2);
      (**(code **)(*local_1c + 0x14))(local_1c,5,"SSOCredentialsProvider",aoStack_2c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
    }
    Utils::Json::JsonValue::JsonValue(aJStack_2e8,(istream *)aiStack_1b8);
    cVar2 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_2e8);
    if (cVar2 == '\x01') {
      Utils::Json::JsonView::JsonView(aJStack_1bc,aJStack_2e8);
      std::__cxx11::string::string(asStack_1d4);
      std::__cxx11::string::string(asStack_1ec);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_84,"accessToken",aaStack_6c);
      Utils::Json::JsonView::GetString(aJStack_9c,(string *)aJStack_1bc);
      std::__cxx11::string::operator=(asStack_1d4,(string *)aJStack_9c);
      std::__cxx11::string::~string((string *)aJStack_9c);
      std::__cxx11::string::~string(asStack_84);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_50,"expiresAt",aaStack_38);
      Utils::Json::JsonView::GetString(aJStack_68,(string *)aJStack_1bc);
      std::__cxx11::string::operator=(asStack_1ec,(string *)aJStack_68);
      std::__cxx11::string::~string((string *)aJStack_68);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      Utils::DateTime::DateTime((DateTime *)&local_200,asStack_1ec,1);
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
        poVar4 = std::operator<<((ostream *)aoStack_2c8,"Token cache file contains accessToken [");
        poVar4 = std::operator<<(poVar4,asStack_1d4);
        poVar4 = std::operator<<(poVar4,"], expiration [");
        poVar4 = std::operator<<(poVar4,asStack_1ec);
        std::operator<<(poVar4,"]");
        (**(code **)(*local_20 + 0x14))(local_20,6,"SSOCredentialsProvider",aoStack_2c8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
      }
      iVar3 = std::__cxx11::string::empty();
      if ((iVar3 == 0) &&
         (cVar2 = Utils::DateTime::WasParseSuccessful((DateTime *)&local_200), cVar2 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*local_24 + 0xc))
                    (local_24,2,"SSOCredentialsProvider",
                     "The SSO session associated with this profile has expired or is otherwise invalid. To refresh this SSO session run aws sso login with the corresponding profile."
                    );
        }
        local_28 = (int *)Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 6))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
          poVar4 = std::operator<<((ostream *)aoStack_2c8,"Token cache file failed because ");
          iVar3 = std::__cxx11::string::empty();
          if (iVar3 == 0) {
            pcVar6 = "";
          }
          else {
            pcVar6 = "AccessToken was empty ";
          }
          poVar4 = std::operator<<(poVar4,pcVar6);
          cVar2 = Utils::DateTime::WasParseSuccessful((DateTime *)&local_200);
          if (cVar2 == '\x01') {
            pcVar6 = "";
          }
          else {
            pcVar6 = "failed to parse expiration";
          }
          std::operator<<(poVar4,pcVar6);
          (**(code **)(*local_28 + 0x14))(local_28,6,"SSOCredentialsProvider",aoStack_2c8);
          std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(param_1,"",aaStack_34);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      }
      else {
        *(undefined4 *)(in_r1 + 0x180) = local_200;
        *(undefined4 *)(in_r1 + 0x184) = uStack_1fc;
        *(undefined1 *)(in_r1 + 0x188) = local_1f8;
        std::__cxx11::string::string(param_1,asStack_1d4);
      }
      std::__cxx11::string::~string(asStack_1ec);
      std::__cxx11::string::~string(asStack_1d4);
    }
    else {
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
        poVar4 = std::operator<<((ostream *)aoStack_2c8,"Failed to parse token file: ");
        std::operator<<(poVar4,in_r2);
        (**(code **)(*local_2c + 0x14))(local_2c,2,"SSOCredentialsProvider",aoStack_2c8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,"",aaStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    }
    Utils::Json::JsonValue::~JsonValue(aJStack_2e8);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
      poVar4 = std::operator<<((ostream *)aoStack_2c8,"Unable to open token file on path: ");
      std::operator<<(poVar4,in_r2);
      (**(code **)(*local_18 + 0x14))(local_18,4,"SSOCredentialsProvider",aoStack_2c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  std::ifstream::~ifstream(aiStack_1b8);
  return param_1;
}
