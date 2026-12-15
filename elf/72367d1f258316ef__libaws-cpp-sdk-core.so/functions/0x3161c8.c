// 功能：SDK 初始化主流程：加锁递增全局引用计数，首次初始化时建立 CRT、日志、Crypto、HTTP、网络与各类工厂，并按 SDKOptions 安装自定义组件
// 名称：InitAPI
// 地址：0x3161c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::InitAPI(Aws::SDKOptions const&) */

void Aws::InitAPI(SDKOptions *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  ClientBootstrap *this;
  aws_allocator *paVar5;
  undefined4 uVar6;
  ostringstream aoStack_208 [204];
  Aws aAStack_13c [8];
  TlsContext aTStack_134 [12];
  Aws aAStack_128 [8];
  EventLoopGroup aEStack_120 [8];
  undefined4 local_118;
  code *local_114;
  unique_lock<std::mutex> auStack_110 [8];
  function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()> afStack_108 [8];
  shared_ptr<Aws::Utils::Logging::LogSystemInterface> asStack_100 [8];
  Aws aAStack_f8 [8];
  function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> afStack_f0 [8];
  shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> asStack_e8 [8];
  Aws aAStack_e0 [8];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  function<std::shared_ptr<Aws::Crt::Io::ClientBootstrap>()> afStack_bc [8];
  function<std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>()> afStack_b4 [8];
  TlsConnectionOptions aTStack_ac [48];
  function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> afStack_7c [8];
  function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> afStack_74 [8];
  function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> afStack_6c [8];
  function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> afStack_64 [8];
  function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> afStack_5c [8];
  function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> afStack_54 [8];
  function<std::shared_ptr<Aws::Utils::Crypto::HMACFactory>()> afStack_4c [8];
  function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> afStack_44 [8];
  function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()> afStack_3c [8];
  function<std::shared_ptr<Aws::Http::HttpClientFactory>()> afStack_34 [8];
  undefined1 auStack_2c [4];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  std::unique_lock<std::mutex>::unique_lock(auStack_110,(mutex *)&DAT_0068822c);
  DAT_00688244 = DAT_00688244 + 1;
  if (DAT_00688244 == 1) {
    InitializeCrt();
    Client::CoreErrorsMapper::InitCoreErrorsMapper();
    if (*(int *)(param_1 + 0x20) != 0) {
      bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x28));
      if (bVar1) {
        std::function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()>::operator()
                  (afStack_108);
        Utils::Logging::InitializeAWSLogging((shared_ptr *)afStack_108);
        std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)afStack_108);
      }
      else {
        MakeShared<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
                  (aAStack_f8,DAT_0067155c,(LogLevel *)(param_1 + 0x20),(char **)(param_1 + 0x24));
        std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::
        shared_ptr<Aws::Utils::Logging::DefaultLogSystem,void>(asStack_100,(shared_ptr *)aAStack_f8)
        ;
        Utils::Logging::InitializeAWSLogging((shared_ptr *)asStack_100);
        std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr(asStack_100);
        std::shared_ptr<Aws::Utils::Logging::DefaultLogSystem>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Logging::DefaultLogSystem> *)aAStack_f8);
      }
      bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x38));
      if (bVar1) {
        std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::operator()
                  (afStack_f0);
        Utils::Logging::InitializeCRTLogging((shared_ptr *)afStack_f0);
        std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> *)afStack_f0);
      }
      else {
        MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
                  (aAStack_e0,DAT_0067155c,(LogLevel *)(param_1 + 0x20));
        std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::
        shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,void>
                  (asStack_e8,(shared_ptr *)aAStack_e0);
        Utils::Logging::InitializeCRTLogging((shared_ptr *)asStack_e8);
        std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::~shared_ptr(asStack_e8);
        std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem> *)aAStack_e0);
      }
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_208);
        poVar3 = std::operator<<((ostream *)aoStack_208,"Initiate AWS SDK for C++ with Version:");
        pcVar4 = (char *)Version::GetVersionString();
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_d8,pcVar4,aaStack_c0);
        std::operator<<(poVar3,asStack_d8);
        std::__cxx11::string::~string(asStack_d8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
        (**(code **)(*local_1c + 0x14))(local_1c,4,DAT_0067155c,aoStack_208);
        std::__cxx11::ostringstream::~ostringstream(aoStack_208);
      }
    }
    Config::InitConfigAndCredentialsCacheManager();
    bVar1 = std::function::operator_cast_to_bool((function *)param_1);
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Crt::Io::ClientBootstrap>()>::operator()(afStack_bc);
      SetDefaultClientBootstrap((shared_ptr *)afStack_bc);
      std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::~shared_ptr
                ((shared_ptr<Aws::Crt::Io::ClientBootstrap> *)afStack_bc);
    }
    else {
      paVar5 = (aws_allocator *)Crt::ApiAllocator();
      Crt::Io::EventLoopGroup::EventLoopGroup(aEStack_120,0,paVar5);
      paVar5 = (aws_allocator *)Crt::ApiAllocator();
      Crt::Io::DefaultHostResolver::DefaultHostResolver
                ((DefaultHostResolver *)aoStack_208,aEStack_120,8,0x1e,paVar5);
      MakeShared<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
                (aAStack_128,DAT_0067155c,aEStack_120,(DefaultHostResolver *)aoStack_208);
      this = (ClientBootstrap *)
             std::
             __shared_ptr_access<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aAStack_128);
      Crt::Io::ClientBootstrap::EnableBlockingShutdown(this);
      SetDefaultClientBootstrap((shared_ptr *)aAStack_128);
      std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::~shared_ptr
                ((shared_ptr<Aws::Crt::Io::ClientBootstrap> *)aAStack_128);
      Crt::Io::DefaultHostResolver::~DefaultHostResolver((DefaultHostResolver *)aoStack_208);
      Crt::Io::EventLoopGroup::~EventLoopGroup(aEStack_120);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x10));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>()>::operator()(afStack_b4);
      SetDefaultTlsConnectionOptions((shared_ptr *)afStack_b4);
      std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::~shared_ptr
                ((shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *)afStack_b4);
    }
    else {
      paVar5 = (aws_allocator *)Crt::ApiAllocator();
      Crt::Io::TlsContextOptions::InitDefaultClient((TlsContextOptions *)aoStack_208,paVar5);
      uVar6 = Crt::ApiAllocator();
      Crt::Io::TlsContext::TlsContext(aTStack_134,aoStack_208,0,uVar6);
      pcVar4 = DAT_0067155c;
      Crt::Io::TlsContext::NewConnectionOptions();
      MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
                (aAStack_13c,pcVar4,aTStack_ac);
      Crt::Io::TlsConnectionOptions::~TlsConnectionOptions(aTStack_ac);
      SetDefaultTlsConnectionOptions((shared_ptr *)aAStack_13c);
      std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::~shared_ptr
                ((shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *)aAStack_13c);
      Crt::Io::TlsContext::~TlsContext(aTStack_134);
      Crt::Io::TlsContextOptions::~TlsContextOptions((TlsContextOptions *)aoStack_208);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0xa0));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::operator()
                (afStack_7c);
      Utils::Crypto::SetAES_CBCFactory((shared_ptr *)afStack_7c);
      std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)afStack_7c);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0xb0));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::operator()
                (afStack_74);
      Utils::Crypto::SetAES_CTRFactory((shared_ptr *)afStack_74);
      std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)afStack_74);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0xc0));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::operator()
                (afStack_6c);
      Utils::Crypto::SetAES_GCMFactory((shared_ptr *)afStack_6c);
      std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)afStack_6c);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x60));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::operator()(afStack_64);
      Utils::Crypto::SetMD5Factory((shared_ptr *)afStack_64);
      std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)afStack_64);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x70));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::operator()(afStack_5c);
      Utils::Crypto::SetSha1Factory((shared_ptr *)afStack_5c);
      std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)afStack_5c);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x80));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::operator()(afStack_54);
      Utils::Crypto::SetSha256Factory((shared_ptr *)afStack_54);
      std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::HashFactory> *)afStack_54);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x90));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::HMACFactory>()>::operator()(afStack_4c);
      Utils::Crypto::SetSha256HMACFactory((shared_ptr *)afStack_4c);
      std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::HMACFactory> *)afStack_4c);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0xd0));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::operator()
                (afStack_44);
      Utils::Crypto::SetAES_KeyWrapFactory((shared_ptr *)afStack_44);
      std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)afStack_44);
    }
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0xe0));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()>::operator()
                (afStack_3c);
      Utils::Crypto::SetSecureRandomFactory((shared_ptr *)afStack_3c);
      std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::~shared_ptr
                ((shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)afStack_3c);
    }
    Utils::Crypto::SetInitCleanupOpenSSLFlag((bool)param_1[0xf0]);
    Utils::Crypto::InitCrypto();
    bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 0x4c));
    if (bVar1) {
      std::function<std::shared_ptr<Aws::Http::HttpClientFactory>()>::operator()(afStack_34);
      Http::SetHttpClientFactory((shared_ptr *)afStack_34);
      std::shared_ptr<Aws::Http::HttpClientFactory>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpClientFactory> *)afStack_34);
    }
    Http::SetInitCleanupCurlFlag((bool)param_1[0x5c]);
    Http::SetInstallSigPipeHandlerFlag((bool)param_1[0x5d]);
    Http::SetCompliantRfc3986Encoding((bool)param_1[0x5e]);
    Http::SetPreservePathSeparators((bool)param_1[0x5f]);
    Http::InitHttp();
    InitializeEnumOverflowContainer();
    local_118 = FUN_003161aa(auStack_2c);
    local_114 = Free;
    cJSON_AS4CPP_InitHooks(&local_118);
    Net::InitNetwork();
    Internal::InitEC2MetadataClient();
    Monitoring::InitMonitoring((vector *)(param_1 + 0xf4));
    Utils::ComponentRegistry::InitComponentRegistry();
    if (((param_1[0x100] != (SDKOptions)0x1) || (param_1[0x101] != (SDKOptions)0xb)) ||
       (*(short *)(param_1 + 0x102) != 0x134)) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_208);
        std::operator<<((ostream *)aoStack_208,"AWS-SDK-CPP version mismatch detected.");
        (**(code **)(*local_20 + 0x14))(local_20,2,DAT_0067155c,aoStack_208);
        std::__cxx11::ostringstream::~ostringstream(aoStack_208);
      }
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_208);
        poVar3 = std::operator<<((ostream *)aoStack_208,"Initialized AWS-SDK-CPP with version ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,1);
        poVar3 = std::operator<<(poVar3,".");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,0xb);
        poVar3 = std::operator<<(poVar3,".");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,0x134);
        poVar3 = std::operator<<(poVar3,"; ");
        poVar3 = std::operator<<(poVar3,
                                 "However, the caller application had been built for AWS-SDK-CPP version "
                                );
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(uint)(byte)param_1[0x100]);
        poVar3 = std::operator<<(poVar3,".");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(uint)(byte)param_1[0x101]);
        poVar3 = std::operator<<(poVar3,".");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(uint)*(ushort *)(param_1 + 0x102));
        poVar3 = std::operator<<(poVar3,"; ");
        poVar3 = std::operator<<(poVar3,
                                 "ABI is not guaranteed, please don\'t mix different versions of built libraries "
                                );
        std::operator<<(poVar3,
                        "and different versions of headers and corresponding built libraries.");
        (**(code **)(*local_24 + 0x14))(local_24,4,DAT_0067155c,aoStack_208);
        std::__cxx11::ostringstream::~ostringstream(aoStack_208);
      }
    }
  }
  else {
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_208);
      poVar3 = std::operator<<((ostream *)aoStack_208,"AWS-SDK-CPP is already initialized ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,DAT_00688244 - 1);
      std::operator<<(poVar3," times. Consequent calls to InitAPI are ignored.");
      (**(code **)(*local_28 + 0x14))(local_28,2,DAT_0067155c,aoStack_208);
      std::__cxx11::ostringstream::~ostringstream(aoStack_208);
    }
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_110);
  return;
}
