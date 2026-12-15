// 功能：Client 的 ComputeUserAgentString 实现：组装 SDK User-Agent 字符串：附加语言/平台标识、配置附加 UA 和用户自定义令牌并规范化分隔。
// 名称：ComputeUserAgentString[abi:cxx11]
// 地址：0x37b2bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ComputeUserAgentString[abi:cxx11](Aws::Client::ClientConfiguration const*) */

Client * __thiscall
Aws::Client::ComputeUserAgentString_abi_cxx11_(Client *this,ClientConfiguration *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  char *pcVar5;
  int *piVar6;
  ostringstream aoStack_34c [200];
  ClientConfiguration aCStack_284 [24];
  string asStack_26c [24];
  Environment aEStack_254 [24];
  OSVersionInfo aOStack_23c [24];
  stringstream asStack_224 [8];
  ostream aoStack_21c [200];
  Client aCStack_154 [24];
  Client aCStack_13c [24];
  Client aCStack_124 [24];
  OSVersionInfo aOStack_10c [24];
  Client aCStack_f4 [24];
  Client aCStack_dc [24];
  Client aCStack_c4 [24];
  Client aCStack_ac [24];
  Client aCStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int *local_18;
  string *local_14;

  if ((param_1 == (ClientConfiguration *)0x0) ||
     (cVar1 = std::__cxx11::string::empty(), cVar1 == '\x01')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 4)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_34c);
      poVar4 = std::operator<<((ostream *)aoStack_34c,"User agent is overridden in the config: ");
      std::operator<<(poVar4,(string *)(param_1 + 4));
      (**(code **)(*local_18 + 0x14))(local_18,4,DAT_006716fc,aoStack_34c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_34c);
    }
    std::__cxx11::string::string((string *)this,(string *)(param_1 + 4));
    return this;
  }
  std::__cxx11::stringstream::stringstream(asStack_224);
  poVar4 = std::operator<<(aoStack_21c,"aws-sdk-cpp/");
  pcVar5 = (char *)Version::GetVersionString();
  FilterUserAgentToken_abi_cxx11_(aCStack_154,pcVar5);
  poVar4 = std::operator<<(poVar4,(string *)aCStack_154);
  poVar4 = std::operator<<(poVar4," ");
  poVar4 = std::operator<<(poVar4,"ua/2.0 ");
  poVar4 = std::operator<<(poVar4,"md/aws-crt#");
  FilterUserAgentToken_abi_cxx11_(aCStack_13c,"0.26.7");
  poVar4 = std::operator<<(poVar4,(string *)aCStack_13c);
  poVar4 = std::operator<<(poVar4," ");
  poVar4 = std::operator<<(poVar4,"os/");
  OSVersionInfo::ComputeOSVersionString_abi_cxx11_(aOStack_10c);
  pcVar5 = (char *)std::__cxx11::string::c_str();
  FilterUserAgentToken_abi_cxx11_(aCStack_124,pcVar5);
  std::operator<<(poVar4,(string *)aCStack_124);
  std::__cxx11::string::~string((string *)aCStack_124);
  std::__cxx11::string::~string((string *)aOStack_10c);
  std::__cxx11::string::~string((string *)aCStack_13c);
  std::__cxx11::string::~string((string *)aCStack_154);
  OSVersionInfo::ComputeOSVersionArch_abi_cxx11_(aOStack_23c);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    poVar4 = std::operator<<(aoStack_21c," md/arch#");
    pcVar5 = (char *)std::__cxx11::string::c_str();
    FilterUserAgentToken_abi_cxx11_(aCStack_f4,pcVar5);
    std::operator<<(poVar4,(string *)aCStack_f4);
    std::__cxx11::string::~string((string *)aCStack_f4);
  }
  poVar4 = std::operator<<(aoStack_21c," lang/c++#");
  pcVar5 = (char *)Version::GetCPPStandard();
  FilterUserAgentToken_abi_cxx11_(aCStack_dc,pcVar5);
  poVar4 = std::operator<<(poVar4,(string *)aCStack_dc);
  poVar4 = std::operator<<(poVar4," ");
  poVar4 = std::operator<<(poVar4,"md/");
  pcVar5 = (char *)Version::GetCompilerVersionString();
  FilterUserAgentToken_abi_cxx11_(aCStack_c4,pcVar5);
  std::operator<<(poVar4,(string *)aCStack_c4);
  std::__cxx11::string::~string((string *)aCStack_c4);
  std::__cxx11::string::~string((string *)aCStack_dc);
  if ((param_1 != (ClientConfiguration *)0x0) &&
     (bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x58)), bVar2)) {
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x58));
    iVar3 = (**(code **)(*piVar6 + 0x24))(piVar6);
    if (iVar3 != 0) {
      bVar2 = true;
      goto LAB_0037b5b4;
    }
  }
  bVar2 = false;
LAB_0037b5b4:
  if (bVar2) {
    poVar4 = std::operator<<(aoStack_21c," cfg/retry-mode#");
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x58));
    pcVar5 = (char *)(**(code **)(*piVar6 + 0x24))(piVar6);
    FilterUserAgentToken_abi_cxx11_(aCStack_ac,pcVar5);
    std::operator<<(poVar4,(string *)aCStack_ac);
    std::__cxx11::string::~string((string *)aCStack_ac);
  }
  Environment::GetEnv_abi_cxx11_(aEStack_254,DAT_00671710);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    poVar4 = std::operator<<(aoStack_21c," exec-env/");
    pcVar5 = (char *)std::__cxx11::string::c_str();
    FilterUserAgentToken_abi_cxx11_(aCStack_94,pcVar5);
    std::operator<<(poVar4,(string *)aCStack_94);
    std::__cxx11::string::~string((string *)aCStack_94);
  }
  if (param_1 == (ClientConfiguration *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_26c,"default",aaStack_7c);
    local_14 = asStack_26c;
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  }
  else {
    std::__cxx11::string::string(asStack_26c,(string *)(param_1 + 0x1e4));
    local_14 = asStack_26c;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,"AWS_SDK_UA_APP_ID",aaStack_60);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"sdk_ua_app_id",aaStack_44);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_40);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,"",aaStack_1c);
  ClientConfiguration::LoadConfigFromEnvOrProfile
            (aCStack_284,asStack_78,local_14,asStack_5c,(vector *)&local_40,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_40);
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    poVar4 = std::operator<<(aoStack_21c," app/");
    std::operator<<(poVar4,(string *)aCStack_284);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::string::~string((string *)aCStack_284);
  std::__cxx11::string::~string(asStack_26c);
  std::__cxx11::string::~string((string *)aEStack_254);
  std::__cxx11::string::~string((string *)aOStack_23c);
  std::__cxx11::stringstream::~stringstream(asStack_224);
  return this;
}
