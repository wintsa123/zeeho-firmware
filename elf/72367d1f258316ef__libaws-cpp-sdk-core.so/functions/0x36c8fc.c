// 功能：Auth 的 GetCredentialsFromProcess 实现：执行 external_process 配置的命令，通过管道读取其 JSON 输出并解析出 AccessKeyId/SecretAccessKey/SessionToken/Expiration。
// 名称：GetCredentialsFromProcess
// 地址：0x36c8fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GetCredentialsFromProcess(std::__cxx11::string const&) */

Auth * __thiscall Aws::Auth::GetCredentialsFromProcess(Auth *this,string *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  ostream *poVar7;
  ostringstream aoStack_420 [200];
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  string asStack_348 [24];
  string asStack_330 [24];
  string asStack_318 [24];
  string asStack_300 [24];
  AWSCredentials aAStack_2e8 [88];
  JsonView aJStack_290 [4];
  JsonValue aJStack_28c [32];
  StringUtils aSStack_26c [24];
  string asStack_254 [24];
  OSVersionInfo aOStack_23c [24];
  string asStack_224 [24];
  allocator aaStack_20c [4];
  string asStack_208 [24];
  allocator aaStack_1f0 [4];
  string asStack_1ec [24];
  allocator aaStack_1d4 [4];
  string asStack_1d0 [24];
  allocator aaStack_1b8 [4];
  JsonView aJStack_1b4 [24];
  string asStack_19c [24];
  allocator aaStack_184 [4];
  string asStack_180 [24];
  allocator aaStack_168 [4];
  JsonView aJStack_164 [24];
  string asStack_14c [24];
  allocator aaStack_134 [4];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  JsonView aJStack_114 [24];
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  JsonView aJStack_c4 [24];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  atStack_70 [12];
  JsonView aJStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  std::__cxx11::string::string(asStack_254,param_1);
  std::__cxx11::string::append((char *)asStack_254);
  pcVar5 = (char *)std::__cxx11::string::c_str();
  OSVersionInfo::GetSysCommandOutput_abi_cxx11_(aOStack_23c,pcVar5);
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::Trim_abi_cxx11_(aSStack_26c,pcVar5);
  std::__cxx11::string::~string((string *)aOStack_23c);
  Utils::Json::JsonValue::JsonValue(aJStack_28c,(string *)aSStack_26c);
  cVar4 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_28c);
  if (cVar4 != '\x01') {
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar6 = (**(code **)(*local_30 + 8))(local_30), iVar6 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_420);
      poVar7 = std::operator<<((ostream *)aoStack_420,"Failed to load credential from running: ");
      poVar7 = std::operator<<(poVar7,asStack_254);
      poVar7 = std::operator<<(poVar7," Error: ");
      std::operator<<(poVar7,(string *)aSStack_26c);
      (**(code **)(*local_30 + 0x14))(local_30,2,DAT_00671668,aoStack_420);
      std::__cxx11::ostringstream::~ostringstream(aoStack_420);
    }
    AWSCredentials::AWSCredentials((AWSCredentials *)this);
    goto LAB_0036d0cc;
  }
  Utils::Json::JsonView::JsonView(aJStack_290,aJStack_28c);
  bVar2 = false;
  bVar1 = false;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_224,"Version",aaStack_20c);
  cVar4 = Utils::Json::JsonView::KeyExists(aJStack_290,asStack_224);
  if (cVar4 == '\x01') {
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_208,"Version",aaStack_1f0);
    bVar1 = true;
    iVar6 = Utils::Json::JsonView::GetInteger((string *)aJStack_290);
    if (iVar6 != 1) goto LAB_0036cac6;
    bVar3 = false;
  }
  else {
LAB_0036cac6:
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_208);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
  }
  std::__cxx11::string::~string(asStack_224);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20c);
  if (bVar3) {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar6 = (**(code **)(*local_2c + 8))(local_2c), iVar6 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_420);
      poVar7 = std::operator<<((ostream *)aoStack_420,
                               "Encountered an unsupported process credentials payload version:");
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1ec,"Version",aaStack_1d4);
      iVar6 = Utils::Json::JsonView::GetInteger((string *)aJStack_290);
      std::ostream::operator<<(poVar7,iVar6);
      std::__cxx11::string::~string(asStack_1ec);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1d4);
      (**(code **)(*local_2c + 0x14))(local_2c,2,DAT_00671668,aoStack_420);
      std::__cxx11::ostringstream::~ostringstream(aoStack_420);
    }
    AWSCredentials::AWSCredentials((AWSCredentials *)this);
  }
  else {
    AWSCredentials::AWSCredentials(aAStack_2e8);
    std::__cxx11::string::string(asStack_300);
    std::__cxx11::string::string(asStack_318);
    std::__cxx11::string::string(asStack_330);
    std::__cxx11::string::string(asStack_348);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1d0,"AccessKeyId",aaStack_1b8);
    iVar6 = Utils::Json::JsonView::KeyExists(aJStack_290,asStack_1d0);
    std::__cxx11::string::~string(asStack_1d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1b8);
    if (iVar6 != 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_19c,"AccessKeyId",aaStack_184);
      Utils::Json::JsonView::GetString(aJStack_1b4,(string *)aJStack_290);
      AWSCredentials::SetAWSAccessKeyId(aAStack_2e8,(string *)aJStack_1b4);
      std::__cxx11::string::~string((string *)aJStack_1b4);
      std::__cxx11::string::~string(asStack_19c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_184);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_180,"SecretAccessKey",aaStack_168);
    iVar6 = Utils::Json::JsonView::KeyExists(aJStack_290,asStack_180);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
    if (iVar6 != 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_14c,"SecretAccessKey",aaStack_134);
      Utils::Json::JsonView::GetString(aJStack_164,(string *)aJStack_290);
      AWSCredentials::SetAWSSecretKey(aAStack_2e8,(string *)aJStack_164);
      std::__cxx11::string::~string((string *)aJStack_164);
      std::__cxx11::string::~string(asStack_14c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_134);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_130,"SessionToken",aaStack_118);
    iVar6 = Utils::Json::JsonView::KeyExists(aJStack_290,asStack_130);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
    if (iVar6 != 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_fc,"SessionToken",aaStack_e4);
      Utils::Json::JsonView::GetString(aJStack_114,(string *)aJStack_290);
      AWSCredentials::SetSessionToken(aAStack_2e8,(string *)aJStack_114);
      std::__cxx11::string::~string((string *)aJStack_114);
      std::__cxx11::string::~string(asStack_fc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e0,"Expiration",aaStack_c8);
    iVar6 = Utils::Json::JsonView::KeyExists(aJStack_290,asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
    if (iVar6 == 0) {
      std::chrono::
      time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
      ::max(atStack_70);
      Utils::DateTime::DateTime((DateTime *)&local_80,(time_point_conflict *)atStack_70);
      AWSCredentials::SetExpiration(aAStack_2e8,uStack_74,local_80,uStack_7c,local_78,uStack_74);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_ac,"Expiration",aaStack_94);
      Utils::Json::JsonView::GetString(aJStack_c4,(string *)aJStack_290);
      Utils::DateTime::DateTime((DateTime *)&local_358,aJStack_c4,1);
      std::__cxx11::string::~string((string *)aJStack_c4);
      std::__cxx11::string::~string(asStack_ac);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
      iVar6 = Utils::DateTime::WasParseSuccessful((DateTime *)&local_358);
      if (iVar6 == 0) {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar6 = (**(code **)(*local_24 + 8))(local_24), iVar6 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_420);
          std::operator<<((ostream *)aoStack_420,
                          "Failed to parse credential\'s expiration value as an ISO 8601 Date. Credentials will be marked expired."
                         );
          (**(code **)(*local_24 + 0x14))(local_24,2,DAT_00671668,aoStack_420);
          std::__cxx11::ostringstream::~ostringstream(aoStack_420);
        }
        Utils::DateTime::Now((DateTime *)&local_90);
        AWSCredentials::SetExpiration(aAStack_2e8,uStack_84,local_90,uStack_8c,local_88,uStack_84);
      }
      else {
        AWSCredentials::SetExpiration
                  (aAStack_2e8,uStack_34c,local_358,uStack_354,local_350,uStack_34c);
      }
    }
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar6 = (**(code **)(*local_28 + 8))(local_28), iVar6 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_420);
      poVar7 = std::operator<<((ostream *)aoStack_420,
                               "Successfully pulled credentials from process credential with AccessKey: "
                              );
      poVar7 = std::operator<<(poVar7,asStack_300);
      poVar7 = std::operator<<(poVar7,", Expiration:");
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4c,"Expiration",aaStack_34);
      Utils::Json::JsonView::GetString(aJStack_64,(string *)aJStack_290);
      std::operator<<(poVar7,(string *)aJStack_64);
      std::__cxx11::string::~string((string *)aJStack_64);
      std::__cxx11::string::~string(asStack_4c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      (**(code **)(*local_28 + 0x14))(local_28,5,DAT_00671668,aoStack_420);
      std::__cxx11::ostringstream::~ostringstream(aoStack_420);
    }
    AWSCredentials::AWSCredentials((AWSCredentials *)this,aAStack_2e8);
    std::__cxx11::string::~string(asStack_348);
    std::__cxx11::string::~string(asStack_330);
    std::__cxx11::string::~string(asStack_318);
    std::__cxx11::string::~string(asStack_300);
    AWSCredentials::~AWSCredentials(aAStack_2e8);
  }
LAB_0036d0cc:
  Utils::Json::JsonValue::~JsonValue(aJStack_28c);
  std::__cxx11::string::~string((string *)aSStack_26c);
  std::__cxx11::string::~string(asStack_254);
  return this;
}
