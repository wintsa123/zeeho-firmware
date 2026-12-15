// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x37c6bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::ClientConfiguration(Aws::Client::ClientConfigurationInitValues
   const&) */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::ClientConfiguration
          (ClientConfiguration *this,ClientConfigurationInitValues *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  Internal aIStack_ac [8];
  NoopTelemetryProvider aNStack_a4 [4];
  Client aCStack_a0 [8];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  StringUtils aSStack_7c [24];
  Environment aEStack_64 [24];
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [8];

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
  smithy::components::tracing::NoopTelemetryProvider::CreateProvider(aNStack_a4);
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::
  shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x210),
             (unique_ptr *)aNStack_a4);
  std::
  unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                 *)aNStack_a4);
  this[0x204] = *(ClientConfiguration *)param_1;
  setLegacyClientConfigurationParameters(this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_98,"",aaStack_80);
  InitRetryStrategy(aCStack_a0,asStack_98);
  std::shared_ptr<Aws::Client::RetryStrategy>::operator=
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58),(shared_ptr *)aCStack_a0);
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)aCStack_a0);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  bVar1 = false;
  bVar3 = false;
  if ((this[0x204] != (ClientConfiguration)0x1) &&
     (iVar5 = std::__cxx11::string::empty(), iVar5 != 0)) {
    Environment::GetEnv_abi_cxx11_(aEStack_64,"AWS_EC2_METADATA_DISABLED");
    bVar1 = true;
    pcVar6 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_7c,pcVar6);
    bVar3 = true;
    bVar2 = std::operator!=((string *)aSStack_7c,"true");
    if (bVar2) {
      bVar2 = true;
      goto LAB_0037c966;
    }
  }
  bVar2 = false;
LAB_0037c966:
  if (bVar3) {
    std::__cxx11::string::~string((string *)aSStack_7c);
  }
  if (bVar1) {
    std::__cxx11::string::~string((string *)aEStack_64);
  }
  if (bVar2) {
    Internal::GetEC2MetadataClient(aIStack_ac);
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aIStack_ac);
    if (bVar3) {
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aIStack_ac);
      (**(code **)(*piVar7 + 0x20))(asStack_4c,piVar7);
      std::__cxx11::string::operator=((string *)(this + 0x20),asStack_4c);
      std::__cxx11::string::~string(asStack_4c);
    }
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_ac);
  }
  cVar4 = std::__cxx11::string::empty();
  if (cVar4 == '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"us-east-1",aaStack_1c);
    std::__cxx11::string::operator=((string *)(this + 0x20),asStack_34);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    setConfigFromEnvOrProfile(this);
  }
  return this;
}
