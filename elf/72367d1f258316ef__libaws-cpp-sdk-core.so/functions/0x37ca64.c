// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x37ca64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::ClientConfiguration(char const*, bool) */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::ClientConfiguration
          (ClientConfiguration *this,char *param_1,bool param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  ostream *poVar8;
  string *psVar9;
  ostringstream aoStack_5c0 [200];
  string asStack_4f8 [24];
  string asStack_4e0 [24];
  Internal aIStack_4c8 [8];
  string asStack_4c0 [24];
  NoopTelemetryProvider aNStack_4a8 [4];
  StringUtils aSStack_4a4 [24];
  Environment aEStack_48c [24];
  string asStack_474 [24];
  string asStack_45c [24];
  allocator aaStack_444 [4];
  string asStack_440 [24];
  allocator aaStack_428 [4];
  string asStack_424 [24];
  allocator aaStack_40c [4];
  string asStack_408 [480];
  string asStack_228 [480];
  Client aCStack_48 [8];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int *local_24;
  int *local_20;
  bool local_19;

  *(undefined ***)this = &PTR__ClientConfiguration_0065d444;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x20));
  this[0x38] = (ClientConfiguration)0x0;
  this[0x39] = (ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x3c) = 0x19;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 1000;
  this[0x4c] = (ClientConfiguration)0x1;
  *(undefined4 *)(this + 0x50) = 30000;
  *(undefined4 *)(this + 0x54) = 1;
  std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58));
  std::__cxx11::string::string((string *)(this + 0x60));
  this[0x78] = (ClientConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x80));
  *(undefined4 *)(this + 0x98) = 0;
  std::__cxx11::string::string((string *)(this + 0x9c));
  std::__cxx11::string::string((string *)(this + 0xb4));
  std::__cxx11::string::string((string *)(this + 0xcc));
  std::__cxx11::string::string((string *)(this + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x114));
  std::__cxx11::string::string((string *)(this + 300));
  Utils::Array<std::__cxx11::string>::Array((Array<std::__cxx11::string> *)(this + 0x144),0);
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x150));
  this[0x158] = (ClientConfiguration)0x1;
  std::__cxx11::string::string((string *)(this + 0x15c));
  std::__cxx11::string::string((string *)(this + 0x174));
  std::__cxx11::string::string((string *)(this + 0x18c));
  std::__cxx11::string::string((string *)(this + 0x1a4));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1bc));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1c4));
  this[0x1d4] = (ClientConfiguration)0x0;
  this[0x1d5] = (ClientConfiguration)0x1;
  this[0x1d6] = (ClientConfiguration)0x1;
  Crt::Optional<bool>::Optional((Optional<bool> *)(this + 0x1d8));
  this[0x1e0] = (ClientConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x1e4));
  RequestCompressionConfig::RequestCompressionConfig((RequestCompressionConfig *)(this + 0x1fc));
  this[0x204] = (ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x208) = 4;
  this[0x20c] = (ClientConfiguration)0x0;
  smithy::components::tracing::NoopTelemetryProvider::CreateProvider(aNStack_4a8);
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::
  shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x210),
             (unique_ptr *)aNStack_4a8);
  std::
  unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                 *)aNStack_4a8);
  this[0x204] = (ClientConfiguration)param_2;
  setLegacyClientConfigurationParameters(this);
  std::__cxx11::string::string(asStack_4c0);
  local_19 = false;
  bVar1 = false;
  bVar3 = false;
  if ((this[0x204] == (ClientConfiguration)0x1) ||
     (iVar5 = std::__cxx11::string::empty(), iVar5 == 0)) {
LAB_0037cd96:
    bVar2 = false;
  }
  else {
    Environment::GetEnv_abi_cxx11_(aEStack_48c,"AWS_EC2_METADATA_DISABLED");
    bVar1 = true;
    pcVar6 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_4a4,pcVar6);
    bVar3 = true;
    bVar2 = std::operator!=((string *)aSStack_4a4,"true");
    if (!bVar2) goto LAB_0037cd96;
    bVar2 = true;
  }
  if (bVar3) {
    std::__cxx11::string::~string((string *)aSStack_4a4);
  }
  if (bVar1) {
    std::__cxx11::string::~string((string *)aEStack_48c);
  }
  if (bVar2) {
    Internal::GetEC2MetadataClient(aIStack_4c8);
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aIStack_4c8);
    if (bVar3) {
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aIStack_4c8);
      (**(code **)(*piVar7 + 0x20))(asStack_474,piVar7);
      std::__cxx11::string::operator=(asStack_4c0,asStack_474);
      std::__cxx11::string::~string(asStack_474);
      local_19 = true;
      std::__cxx11::string::operator=((string *)(this + 0x20),asStack_4c0);
    }
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_4c8);
  }
  iVar5 = std::__cxx11::string::empty();
  if (iVar5 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_45c,"us-east-1",aaStack_444);
    std::__cxx11::string::operator=((string *)(this + 0x20),asStack_45c);
    std::__cxx11::string::~string(asStack_45c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_444);
  }
  bVar1 = false;
  bVar3 = false;
  if (param_1 != (char *)0x0) {
    std::allocator<char>::allocator();
    bVar1 = true;
    std::__cxx11::string::string(asStack_440,param_1,aaStack_428);
    bVar3 = true;
    iVar5 = Config::HasCachedConfigProfile(asStack_440);
    if (iVar5 != 0) {
      bVar2 = true;
      goto LAB_0037cec8;
    }
  }
  bVar2 = false;
LAB_0037cec8:
  if (bVar3) {
    std::__cxx11::string::~string(asStack_440);
  }
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_428);
  }
  if (bVar2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_424,param_1,aaStack_40c);
    std::__cxx11::string::operator=((string *)(this + 0x1e4),asStack_424);
    std::__cxx11::string::~string(asStack_424);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40c);
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar5 = (**(code **)(*local_24 + 8))(local_24), iVar5 < 5)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      std::__cxx11::ostringstream::ostringstream(aoStack_5c0);
      poVar8 = std::operator<<((ostream *)aoStack_5c0,"Use user specified profile: [");
      poVar8 = std::operator<<(poVar8,(string *)(this + 0x1e4));
      std::operator<<(poVar8,"] for ClientConfiguration.");
      (**(code **)(*local_24 + 0x14))(local_24,5,DAT_006716fc,aoStack_5c0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_5c0);
    }
    Config::GetCachedConfigProfile(asStack_408);
    psVar9 = (string *)Config::Profile::GetRegion_abi_cxx11_((Profile *)asStack_408);
    std::__cxx11::string::string(asStack_4e0,psVar9);
    Config::Profile::~Profile((Profile *)asStack_408);
    cVar4 = std::__cxx11::string::empty();
    if (cVar4 != '\x01') {
      std::__cxx11::string::operator=((string *)(this + 0x20),asStack_4e0);
    }
    Config::GetCachedConfigProfile(asStack_228);
    psVar9 = (string *)Config::Profile::GetDefaultsMode_abi_cxx11_((Profile *)asStack_228);
    std::__cxx11::string::string(asStack_4f8,psVar9);
    Config::Profile::~Profile((Profile *)asStack_228);
    Config::Defaults::SetSmartDefaultsConfigurationParameters(this,asStack_4f8,local_19,asStack_4c0)
    ;
    std::__cxx11::string::~string(asStack_4f8);
    std::__cxx11::string::~string(asStack_4e0);
  }
  else {
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x58));
    if (!bVar3) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_40,"",aaStack_28);
      InitRetryStrategy(aCStack_48,asStack_40);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58),(shared_ptr *)aCStack_48);
      std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::RetryStrategy> *)aCStack_48);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    }
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar5 = (**(code **)(*local_20 + 8))(local_20), iVar5 < 3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      std::__cxx11::ostringstream::ostringstream(aoStack_5c0);
      poVar8 = std::operator<<((ostream *)aoStack_5c0,"User specified profile: [");
      poVar8 = std::operator<<(poVar8,param_1);
      std::operator<<(poVar8,"] is not found, will use the SDK resolved one.");
      (**(code **)(*local_20 + 0x14))(local_20,3,DAT_006716fc,aoStack_5c0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_5c0);
    }
    setConfigFromEnvOrProfile(this);
  }
  std::__cxx11::string::~string(asStack_4c0);
  return this;
}
