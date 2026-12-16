// 功能：带请求工厂的 AttemptExhaustively 重载：在 RetryStrategy 控制下循环构造并尝试请求，处理退避、时钟偏差，直至成功或重试耗尽。
// 名称：AttemptExhaustively
// 地址：0x394bca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00395774 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Client::AWSClient::AttemptExhaustively(Aws::Http::URI const&, Aws::AmazonWebServiceRequest
   const&, Aws::Http::HttpMethod, char const*, char const*, char const*) const */

AWSClient * __thiscall
Aws::Client::AWSClient::AttemptExhaustively
          (AWSClient *this,AmazonWebServiceRequest *param_1,URI *param_2,
          AmazonWebServiceRequest *param_4,undefined4 param_5,char *param_6,char *param_7)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  HttpRequest *this_00;
  map *pmVar7;
  undefined4 uVar8;
  int iVar9;
  AWSError *pAVar10;
  HttpClient *this_01;
  AWSError<Aws::Client::CoreErrors> *this_02;
  __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var11;
  ostream *poVar12;
  function *this_03;
  function<void(Aws::AmazonWebServiceRequest_const&)> *this_04;
  undefined4 extraout_r1;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar13;
  code *pcVar14;
  ostringstream aoStack_ba4 [200];
  string asStack_adc [24];
  long local_ac4;
  DateTime aDStack_ac0 [8];
  DateTime aDStack_ab8 [16];
  uint local_aa8;
  unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  auStack_aa4 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_aa0 [8];
  undefined4 local_a98;
  undefined4 uStack_a94;
  undefined1 local_a90;
  int local_a88;
  undefined4 local_a84;
  UUID aUStack_a7c [24];
  string asStack_a64 [24];
  Monitoring aMStack_a4c [12];
  CoreMetricsCollection aCStack_a40 [24];
  AWSError<Aws::Client::CoreErrors> aAStack_a28 [172];
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_97c [188];
  Http aHStack_8c0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_8b8 [172];
  string asStack_80c [24];
  allocator aaStack_7f4 [4];
  string asStack_7f0 [24];
  allocator aaStack_7d8 [4];
  string asStack_7d4 [24];
  allocator aaStack_7bc [4];
  string asStack_7b8 [24];
  allocator aaStack_7a0 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_79c [8];
  UUID aUStack_794 [16];
  RequestInfo aRStack_784 [24];
  shared_ptr<Aws::Http::HttpRequest> asStack_76c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_764 [172];
  string asStack_6b8 [24];
  allocator aaStack_6a0 [4];
  string asStack_69c [24];
  allocator aaStack_684 [4];
  shared_ptr asStack_680 [188];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_5c4 [8];
  string asStack_5bc [24];
  allocator aaStack_5a4 [4];
  undefined4 local_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 local_590;
  undefined4 uStack_58c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_588 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_570;
  undefined4 local_56c;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_568 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_538 [48];
  char *local_508;
  char *local_504;
  undefined1 auStack_500 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_4fc [4];
  string asStack_4f8 [24];
  allocator aaStack_4e0 [4];
  string asStack_4dc [24];
  allocator aaStack_4c4 [4];
  string asStack_4c0 [24];
  allocator aaStack_4a8 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_4a4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_49c [172];
  DateTime aDStack_3f0 [16];
  string asStack_3e0 [24];
  allocator aaStack_3c8 [4];
  string asStack_3c4 [24];
  allocator aaStack_3ac [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_3a8 [8];
  string asStack_3a0 [24];
  function<long()> afStack_388 [16];
  AmazonWebServiceRequest *local_378;
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  *local_374;
  uint *local_370;
  string asStack_36c [24];
  allocator aaStack_354 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_350 [8];
  string asStack_348 [24];
  allocator aaStack_330 [4];
  undefined4 local_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_314 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2fc;
  undefined4 local_2f8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2f4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2c4 [48];
  char *local_294;
  char *local_290;
  undefined1 auStack_28c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_288 [4];
  string asStack_284 [24];
  allocator aaStack_26c [4];
  __shared_ptr a_Stack_268 [8];
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_260 [8];
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_258 [8];
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  Http aHStack_238 [8];
  DateTime aDStack_230 [16];
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  DateTime aDStack_210 [16];
  DateTime aDStack_200 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_1f0 [12];
  RequestInfo aRStack_1e4 [24];
  string asStack_1cc [24];
  allocator aaStack_1b4 [4];
  string asStack_1b0 [24];
  allocator aaStack_198 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_194 [8];
  string asStack_18c [24];
  allocator aaStack_174 [4];
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_104 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_ec;
  undefined4 local_e8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b4 [48];
  char *local_84;
  char *local_80;
  undefined1 auStack_7c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_3c [8];
  int *local_34;
  int *local_30;
  int *local_2c;
  char local_25;
  int local_24;
  char local_1d;
  char *local_1c;

  psVar3 = (string *)Http::URI::GetAuthority_abi_cxx11_(param_2);
  cVar1 = Utils::IsValidHost(psVar3);
  if (cVar1 == '\x01') {
    uVar4 = AmazonWebServiceRequest::GetResponseStreamFactory(param_4);
    Http::CreateHttpRequest(aHStack_8c0,param_2,param_5,uVar4);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(aOStack_97c);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_a28);
    Monitoring::CoreMetricsCollection::CoreMetricsCollection(aCStack_a40);
    pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7d4,pcVar5,aaStack_7bc);
    pcVar5 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7b8,pcVar5,aaStack_7a0);
    std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
              (asStack_79c,(shared_ptr *)aHStack_8c0);
    Monitoring::OnRequestStarted(aMStack_a4c,asStack_7d4,asStack_7b8,(shared_ptr *)asStack_79c);
    std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_79c);
    std::__cxx11::string::~string(asStack_7b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7a0);
    std::__cxx11::string::~string(asStack_7d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7bc);
    local_1c = param_7;
    std::__cxx11::string::string(asStack_a64);
    Utils::UUID::PseudoRandomUUID(aUStack_794);
    Utils::UUID::operator_cast_to_string(aUStack_a7c);
    RequestInfo::RequestInfo((RequestInfo *)&local_a98);
    local_a88 = 1;
    local_a84 = 0;
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_8c0);
    (**(code **)(*piVar6 + 0x10))(piVar6,"amz-sdk-invocation-id",aUStack_a7c);
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_8c0);
    pcVar14 = *(code **)(*piVar6 + 0x10);
    RequestInfo::operator_cast_to_string(aRStack_784);
    (*pcVar14)(piVar6,"amz-sdk-request",aRStack_784);
    std::__cxx11::string::~string((string *)aRStack_784);
    std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr(asStack_76c,(shared_ptr *)aHStack_8c0);
    AppendRecursionDetectionHeader(asStack_76c);
    std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr(asStack_76c);
    local_aa8 = 0;
    while( true ) {
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(param_1 + 0x3c));
      cVar1 = (**(code **)(*piVar6 + 0x18))(piVar6);
      if (cVar1 != '\x01') break;
      this_00 = (HttpRequest *)
                std::
                __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)aHStack_8c0);
      (**(code **)(*(int *)param_4 + 0x24))(param_4);
      Http::HttpRequest::SetEventStreamRequest(this_00,SUB41(this_00,0));
      AttemptOneRequest(asStack_680,param_1,(char *)aHStack_8c0,(char *)param_4,param_6);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::operator=(aOStack_97c,(Outcome *)asStack_680);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  *)asStack_680);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::SetRetryCount(aOStack_97c,local_aa8);
      if (local_aa8 == 0) {
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_1 + 0x3c));
        (**(code **)(*piVar6 + 0x1c))(piVar6,aOStack_97c);
      }
      else {
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_1 + 0x3c));
        (**(code **)(*piVar6 + 0x20))(piVar6,aOStack_97c,aAStack_a28);
      }
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8c0);
      pmVar7 = (map *)(**(code **)(*piVar6 + 0x3c))(piVar6);
      std::
      map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
      ::operator=((map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
                   *)aCStack_a40,pmVar7);
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8c0);
      uVar4 = (**(code **)(*piVar6 + 0x3c))(piVar6);
      uVar8 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_1 + 0x1c));
      pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_5bc,pcVar5,aaStack_5a4);
      uStack_59c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_5a0 = 0;
      local_590 = 0;
      uStack_58c = uStack_59c;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_5a0);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_5c4,uVar8,asStack_5bc,&local_5a0);
      uVar8 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_5c4);
      local_508 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*,true>(apStack_568,"rpc.method",&local_508);
      local_504 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_538,"rpc.service",&local_504);
      local_570 = apStack_568;
      local_56c = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_4fc);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_588,local_570,local_56c,auStack_500);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4f8,"",aaStack_4e0);
      smithy::components::tracing::TracingUtils::EmitCoreHttpMetrics
                (uVar4,uVar8,amStack_588,asStack_4f8);
      std::__cxx11::string::~string(asStack_4f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4e0);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_588);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_4fc);
      ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_508;
      while (ppVar13 != apStack_568) {
        ppVar13 = ppVar13 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_5c4);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_5a0);
      std::__cxx11::string::~string(asStack_5bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5a4);
      iVar9 = Utils::
              Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              ::IsSuccess(aOStack_97c);
      if (iVar9 != 0) {
        pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_4dc,pcVar5,aaStack_4c4);
        pcVar5 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_4c0,pcVar5,aaStack_4a8);
        std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                  (asStack_4a4,(shared_ptr *)aHStack_8c0);
        Monitoring::OnRequestSucceeded
                  (asStack_4dc,asStack_4c0,(shared_ptr *)asStack_4a4,(Outcome *)aOStack_97c,
                   aCStack_a40,(vector *)aMStack_a4c);
        std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_4a4);
        std::__cxx11::string::~string(asStack_4c0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4a8);
        std::__cxx11::string::~string(asStack_4dc);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4c4);
        local_34 = (int *)Utils::Logging::GetLogSystem();
        if ((local_34 == (int *)0x0) || (iVar9 = (**(code **)(*local_34 + 8))(local_34), iVar9 < 6))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_ba4);
          std::operator<<((ostream *)aoStack_ba4,"Request successful returning.");
          (**(code **)(*local_34 + 0x14))(local_34,6,"AWSClient",aoStack_ba4);
          std::__cxx11::ostringstream::~ostringstream(aoStack_ba4);
        }
LAB_00395d4c:
        uVar4 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(param_1 + 0x1c));
        pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_18c,pcVar5,aaStack_174);
        uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_170 = 0;
        local_160 = 0;
        uStack_15c = uStack_16c;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_170);
        smithy::components::tracing::TelemetryProvider::getMeter
                  (a_Stack_aa0,uVar4,asStack_18c,&local_170);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_170);
        std::__cxx11::string::~string(asStack_18c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_174);
        piVar6 = (int *)std::
                        __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(a_Stack_aa0);
        pcVar14 = *(code **)(*piVar6 + 0x10);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_158,"smithy.client.attempts",aaStack_140);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_13c,"Count",aaStack_124);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_120,"",aaStack_108);
        (*pcVar14)(auStack_aa4,piVar6,asStack_158,asStack_13c);
        std::__cxx11::string::~string(asStack_120);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
        std::__cxx11::string::~string(asStack_13c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
        std::__cxx11::string::~string(asStack_158);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
        piVar6 = (int *)std::
                        unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
                        ::operator->(auStack_aa4);
        iVar9 = local_a88;
        pcVar14 = *(code **)(*piVar6 + 8);
        local_84 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[11],char_const*,true>(apStack_e4,"rpc.method",&local_84);
        local_80 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[12],char_const*,true>(apStack_b4,"rpc.service",&local_80);
        local_ec = apStack_e4;
        local_e8 = 2;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_78);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_104,local_ec,local_e8,auStack_7c);
        (*pcVar14)(piVar6,iVar9,amStack_104);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_104);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_78);
        ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_84;
        while (ppVar13 != apStack_e4) {
          ppVar13 = ppVar13 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
        }
        pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_74,pcVar5,aaStack_5c);
        pcVar5 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_58,pcVar5,aaStack_40);
        std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                  (asStack_3c,(shared_ptr *)aHStack_8c0);
        Monitoring::OnFinish(asStack_74,asStack_58,(shared_ptr *)asStack_3c,(vector *)aMStack_a4c);
        std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_3c);
        std::__cxx11::string::~string(asStack_58);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        std::__cxx11::string::~string(asStack_74);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
        Utils::
        Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                   *)this,(Outcome *)aOStack_97c);
        std::
        unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
        ::~unique_ptr(auStack_aa4);
        std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_aa0);
        goto LAB_00396050;
      }
      pAVar10 = (AWSError *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_97c);
      AWSError<Aws::Client::CoreErrors>::operator=(aAStack_a28,pAVar10);
      pAVar10 = (AWSError *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_97c);
      AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_49c,pAVar10);
      FUN_003945b4(aDStack_ab8,aAStack_49c);
      AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_49c);
      Utils::DateTime::Now(aDStack_3f0);
      Utils::DateTime::Diff(aDStack_ac0,aDStack_ab8);
      pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3e0,pcVar5,aaStack_3c8);
      pcVar5 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3c4,pcVar5,aaStack_3ac);
      std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                (asStack_3a8,(shared_ptr *)aHStack_8c0);
      Monitoring::OnRequestFailed
                (asStack_3e0,asStack_3c4,(shared_ptr *)asStack_3a8,(Outcome *)aOStack_97c,
                 aCStack_a40,(vector *)aMStack_a4c);
      std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_3a8);
      std::__cxx11::string::~string(asStack_3c4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3ac);
      std::__cxx11::string::~string(asStack_3e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c8);
      this_01 = (HttpClient *)
                std::
                __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_1 + 0x2c));
      cVar1 = Http::HttpClient::IsRequestProcessingEnabled(this_01);
      if (cVar1 != '\x01') {
        local_30 = (int *)Utils::Logging::GetLogSystem();
        if ((local_30 == (int *)0x0) || (iVar9 = (**(code **)(*local_30 + 8))(local_30), iVar9 < 6))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_ba4);
          std::operator<<((ostream *)aoStack_ba4,"Request was cancelled externally.");
          (**(code **)(*local_30 + 0x14))(local_30,6,"AWSClient",aoStack_ba4);
          std::__cxx11::ostringstream::~ostringstream(aoStack_ba4);
        }
        goto LAB_00395d4c;
      }
      local_1d = '\0';
      this_02 = (AWSError<Aws::Client::CoreErrors> *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_97c);
      local_24 = AWSError<Aws::Client::CoreErrors>::GetResponseCode(this_02);
      if ((((local_24 == 0x12d) || (local_24 == 0x133)) || (local_24 == 400)) || (local_24 == 0x193)
         ) {
        p_Var11 = (__shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                   *)GetErrorMarshaller((AWSClient *)param_1);
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(p_Var11);
        pcVar14 = *(code **)(*piVar6 + 0x14);
        uVar4 = Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_97c);
        (*pcVar14)(asStack_3a0,piVar6,uVar4);
        std::__cxx11::string::operator=(asStack_a64,asStack_3a0);
        std::__cxx11::string::~string(asStack_3a0);
        bVar2 = std::operator==((string *)(param_1 + 4),"aws-global");
        if (((bVar2) && (cVar1 = std::__cxx11::string::empty(), cVar1 != '\x01')) &&
           (bVar2 = std::operator!=(asStack_a64,local_1c), bVar2)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_1c = (char *)std::__cxx11::string::c_str();
          local_1d = '\x01';
        }
      }
      local_374 = aOStack_97c;
      local_370 = &local_aa8;
      local_378 = param_1;
      FUN_0039f25a(afStack_388,param_1,local_374,local_370);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_36c,"smithy.client.backoff_delay",aaStack_354);
      uVar4 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_1 + 0x1c));
      pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_348,pcVar5,aaStack_330);
      uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_32c = 0;
      local_31c = 0;
      uStack_318 = uStack_328;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_32c);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_350,uVar4,asStack_348,&local_32c);
      uVar4 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_350);
      local_294 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*,true>(apStack_2f4,"rpc.method",&local_294);
      local_290 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_2c4,"rpc.service",&local_290);
      local_2fc = apStack_2f4;
      local_2f8 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_288);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_314,local_2fc,local_2f8,auStack_28c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_284,"",aaStack_26c);
      local_ac4 = smithy::components::tracing::TracingUtils::MakeCallWithTiming<long>
                            (amStack_314,asStack_36c,uVar4,amStack_314);
      std::__cxx11::string::~string(asStack_284);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_26c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_314);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_288);
      ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_294;
      while (ppVar13 != apStack_2f4) {
        ppVar13 = ppVar13 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_350);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_32c);
      std::__cxx11::string::~string(asStack_348);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
      std::__cxx11::string::~string(asStack_36c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_354);
      std::function<long()>::~function(afStack_388);
      cVar1 = AdjustClockSkew((AWSClient *)param_1,(Outcome *)aOStack_97c,param_6);
      if ((cVar1 == '\x01') || (local_1d == '\x01')) {
        local_25 = '\0';
      }
      else {
        local_25 = '\x01';
      }
      if (local_1d == '\x01') {
LAB_00395888:
        bVar2 = false;
      }
      else {
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_1 + 0x3c));
        pcVar14 = *(code **)(*piVar6 + 8);
        uVar4 = Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_97c);
        cVar1 = (*pcVar14)(piVar6,uVar4,local_aa8);
        if (cVar1 == '\x01') goto LAB_00395888;
        bVar2 = true;
      }
      if (bVar2) goto LAB_00395d4c;
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar9 = (**(code **)(*local_2c + 8))(local_2c), iVar9 < 3)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_ba4);
        poVar12 = std::operator<<((ostream *)aoStack_ba4,"Request failed, now waiting ");
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,local_ac4);
        std::operator<<(poVar12," ms before attempting again.");
        (**(code **)(*local_2c + 0x14))(local_2c,3,"AWSClient",aoStack_ba4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_ba4);
      }
      (**(code **)(*(int *)param_4 + 8))(a_Stack_268,param_4);
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_268);
      std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)a_Stack_268);
      if (bVar2) {
        (**(code **)(*(int *)param_4 + 8))(a_Stack_260,param_4);
        piVar6 = (int *)std::
                        __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->(a_Stack_260);
        std::ios::clear((int)piVar6 + *(int *)(*piVar6 + -0xc),0);
        std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)a_Stack_260);
        (**(code **)(*(int *)param_4 + 8))(a_Stack_258,param_4);
        uVar4 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->(a_Stack_258);
        std::fpos<__mbstate_t>::fpos(CONCAT44(&local_250,&local_250));
        std::istream::seekg(uVar4,uStack_244,local_250,uStack_24c);
        std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)a_Stack_258);
      }
      this_03 = (function *)(**(code **)(*(int *)param_4 + 0x68))(param_4);
      bVar2 = std::function::operator_cast_to_bool(this_03);
      if (bVar2) {
        this_04 = (function<void(Aws::AmazonWebServiceRequest_const&)> *)
                  (**(code **)(*(int *)param_4 + 0x68))(param_4);
        std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator()(this_04,param_4);
      }
      if (local_25 != '\0') {
        uVar4 = std::
                __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_1 + 0x2c));
        std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
                  ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_240,&local_ac4);
        Http::HttpClient::RetryRequestSleep(uVar4,extraout_r1,local_240,uStack_23c);
      }
      Http::URI::URI((URI *)aoStack_ba4,param_2);
      p_Var11 = (__shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                 *)GetErrorMarshaller((AWSClient *)param_1);
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var11);
      pcVar14 = *(code **)(*piVar6 + 0x18);
      uVar4 = Utils::
              Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              ::GetError(aOStack_97c);
      (*pcVar14)(asStack_adc,piVar6,uVar4);
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Http::URI::SetAuthority((URI *)aoStack_ba4,asStack_adc);
      }
      uVar4 = AmazonWebServiceRequest::GetResponseStreamFactory(param_4);
      Http::CreateHttpRequest(aHStack_238,aoStack_ba4,param_5,uVar4);
      std::shared_ptr<Aws::Http::HttpRequest>::operator=
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_8c0,(shared_ptr *)aHStack_238);
      std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_238);
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8c0);
      (**(code **)(*piVar6 + 0x10))(piVar6,"amz-sdk-invocation-id",aUStack_a7c);
      iVar9 = Utils::DateTime::WasParseSuccessful(aDStack_ab8);
      if (iVar9 == 0) {
LAB_00395ba0:
        bVar2 = false;
      }
      else {
        Utils::DateTime::DateTime(aDStack_230);
        iVar9 = Utils::DateTime::operator!=(aDStack_ab8,aDStack_230);
        if (iVar9 == 0) goto LAB_00395ba0;
        bVar2 = true;
      }
      if (bVar2) {
        Utils::DateTime::Now(aDStack_200);
        Utils::DateTime::operator+(aDStack_210,aDStack_200);
        std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
                  (adStack_1f0,(long *)(param_1 + 0x74));
        Utils::DateTime::operator+((DateTime *)&local_220,aDStack_210);
        local_a98 = local_220;
        uStack_a94 = uStack_21c;
        local_a90 = (undefined1)uStack_218;
      }
      local_a88 = local_a88 + 1;
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(param_1 + 0x3c));
      local_a84 = (**(code **)(*piVar6 + 0x10))(piVar6);
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8c0);
      pcVar14 = *(code **)(*piVar6 + 0x10);
      RequestInfo::operator_cast_to_string(aRStack_1e4);
      (*pcVar14)(piVar6,"amz-sdk-request",aRStack_1e4);
      std::__cxx11::string::~string((string *)aRStack_1e4);
      pcVar5 = (char *)(**(code **)(*(int *)param_1 + 8))(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1cc,pcVar5,aaStack_1b4);
      pcVar5 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1b0,pcVar5,aaStack_198);
      std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                (asStack_194,(shared_ptr *)aHStack_8c0);
      Monitoring::OnRequestRetry
                (asStack_1cc,asStack_1b0,(shared_ptr *)asStack_194,(vector *)aMStack_a4c);
      std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_194);
      std::__cxx11::string::~string(asStack_1b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
      std::__cxx11::string::~string(asStack_1cc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1b4);
      std::__cxx11::string::~string(asStack_adc);
      Http::URI::~URI((URI *)aoStack_ba4);
      local_aa8 = local_aa8 + 1;
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6b8,"",aaStack_6a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_69c,"Unable to acquire enough send tokens to execute request.",aaStack_684);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_764,0x13,asStack_6b8,asStack_69c);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)this,(AWSError *)aAStack_764);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_764);
    std::__cxx11::string::~string(asStack_69c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_684);
    std::__cxx11::string::~string(asStack_6b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6a0);
LAB_00396050:
    std::__cxx11::string::~string((string *)aUStack_a7c);
    std::__cxx11::string::~string(asStack_a64);
    std::vector<void*,std::allocator<void*>>::~vector
              ((vector<void*,std::allocator<void*>> *)aMStack_a4c);
    Monitoring::CoreMetricsCollection::~CoreMetricsCollection(aCStack_a40);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_a28);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome(aOStack_97c);
    std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
              ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_8c0);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80c,"",aaStack_7f4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7f0,"Invalid DNS Label found in URI host",aaStack_7d8);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_8b8,0xe,asStack_80c,asStack_7f0);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)this,(AWSError *)aAStack_8b8);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_8b8);
    std::__cxx11::string::~string(asStack_7f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7d8);
    std::__cxx11::string::~string(asStack_80c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7f4);
  }
  return this;
}
