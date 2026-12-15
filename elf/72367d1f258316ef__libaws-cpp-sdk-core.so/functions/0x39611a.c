// 功能：AttemptExhaustively 另一重载：直接以 HTTP 请求和响应处理回调执行重试循环，累积错误并返回最后一次 Outcome。
// 名称：AttemptExhaustively
// 地址：0x39611a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00396c42 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Client::AWSClient::AttemptExhaustively(Aws::Http::URI const&, Aws::Http::HttpMethod, char
   const*, char const*, char const*, char const*) const */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
Aws::Client::AWSClient::AttemptExhaustively
          (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *param_1,AWSClient *param_2,URI *param_3,undefined4 param_4,char *param_5,char *param_6,
          char *param_7,undefined4 param_8)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  char *pcVar4;
  int *piVar5;
  map *pmVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  AWSError *pAVar10;
  HttpClient *this;
  AWSError<Aws::Client::CoreErrors> *this_00;
  __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var11;
  ostream *poVar12;
  undefined4 extraout_r1;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar13;
  code *pcVar14;
  ostringstream aoStack_b8c [200];
  string asStack_ac4 [24];
  long local_aac;
  DateTime aDStack_aa8 [8];
  DateTime aDStack_aa0 [16];
  uint local_a90;
  unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  auStack_a8c [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a88 [8];
  undefined4 local_a80;
  undefined4 uStack_a7c;
  undefined1 local_a78;
  int local_a70;
  undefined4 local_a6c;
  UUID aUStack_a68 [24];
  string asStack_a50 [24];
  Monitoring aMStack_a38 [12];
  CoreMetricsCollection aCStack_a2c [24];
  AWSError<Aws::Client::CoreErrors> aAStack_a14 [172];
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_968 [188];
  Http aHStack_8ac [8];
  AWSError<Aws::Client::CoreErrors> aAStack_8a4 [172];
  string asStack_7f8 [24];
  allocator aaStack_7e0 [4];
  string asStack_7dc [24];
  allocator aaStack_7c4 [4];
  function<std::iostream*()> afStack_7c0 [16];
  string asStack_7b0 [24];
  allocator aaStack_798 [4];
  string asStack_794 [24];
  allocator aaStack_77c [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_778 [8];
  UUID aUStack_770 [16];
  RequestInfo aRStack_760 [24];
  shared_ptr<Aws::Http::HttpRequest> asStack_748 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_740 [172];
  string asStack_694 [24];
  allocator aaStack_67c [4];
  string asStack_678 [24];
  allocator aaStack_660 [4];
  shared_ptr asStack_65c [188];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_5a0 [8];
  string asStack_598 [24];
  allocator aaStack_580 [4];
  undefined4 local_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 local_56c;
  undefined4 uStack_568;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_564 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_54c;
  undefined4 local_548;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_544 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_514 [48];
  char *local_4e4;
  undefined1 auStack_4e0 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_4dc [4];
  string asStack_4d8 [24];
  allocator aaStack_4c0 [4];
  string asStack_4bc [24];
  allocator aaStack_4a4 [4];
  string asStack_4a0 [24];
  allocator aaStack_488 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_484 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_47c [172];
  DateTime aDStack_3d0 [20];
  string asStack_3bc [24];
  allocator aaStack_3a4 [4];
  string asStack_3a0 [24];
  allocator aaStack_388 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_384 [8];
  string asStack_37c [24];
  function<long()> afStack_364 [16];
  AWSClient *local_354;
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  *local_350;
  uint *local_34c;
  string asStack_348 [24];
  allocator aaStack_330 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_32c [8];
  string asStack_324 [24];
  allocator aaStack_30c [4];
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2f0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2d8;
  undefined4 local_2d4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2d0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2a0 [48];
  char *local_270;
  undefined1 auStack_26c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_268 [4];
  string asStack_264 [24];
  allocator aaStack_24c [4];
  undefined4 local_248;
  undefined4 uStack_244;
  Http aHStack_240 [8];
  function<std::iostream*()> afStack_238 [16];
  DateTime aDStack_228 [16];
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  DateTime aDStack_208 [16];
  DateTime aDStack_1f8 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_1e8 [8];
  RequestInfo aRStack_1e0 [24];
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  shared_ptr<Aws::Http::HttpRequest_const> asStack_190 [8];
  string asStack_188 [24];
  allocator aaStack_170 [4];
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  string asStack_154 [24];
  allocator aaStack_13c [4];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_100 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_e8;
  undefined4 local_e4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b0 [48];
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

  psVar3 = (string *)Http::URI::GetAuthority_abi_cxx11_(param_3);
  cVar1 = Utils::IsValidHost(psVar3);
  if (cVar1 == '\x01') {
    std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
              (afStack_7c0,Utils::Stream::DefaultResponseStreamFactoryMethod);
    Http::CreateHttpRequest(aHStack_8ac,param_3,param_4,afStack_7c0);
    std::function<std::iostream*()>::~function(afStack_7c0);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(aOStack_968);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_a14);
    Monitoring::CoreMetricsCollection::CoreMetricsCollection(aCStack_a2c);
    pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7b0,pcVar4,aaStack_798);
    pcVar4 = param_6;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_794,pcVar4,aaStack_77c);
    std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
              (asStack_778,(shared_ptr *)aHStack_8ac);
    Monitoring::OnRequestStarted(aMStack_a38,asStack_7b0,asStack_794,(shared_ptr *)asStack_778);
    std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_778);
    std::__cxx11::string::~string(asStack_794);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_77c);
    std::__cxx11::string::~string(asStack_7b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_798);
    local_1c = param_7;
    std::__cxx11::string::string(asStack_a50);
    Utils::UUID::PseudoRandomUUID(aUStack_770);
    Utils::UUID::operator_cast_to_string(aUStack_a68);
    RequestInfo::RequestInfo((RequestInfo *)&local_a80);
    local_a70 = 1;
    local_a6c = 0;
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_8ac);
    (**(code **)(*piVar5 + 0x10))(piVar5,"amz-sdk-invocation-id",aUStack_a68);
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_8ac);
    pcVar14 = *(code **)(*piVar5 + 0x10);
    RequestInfo::operator_cast_to_string(aRStack_760);
    (*pcVar14)(piVar5,"amz-sdk-request",aRStack_760);
    std::__cxx11::string::~string((string *)aRStack_760);
    std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr(asStack_748,(shared_ptr *)aHStack_8ac);
    AppendRecursionDetectionHeader(asStack_748);
    std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr(asStack_748);
    local_a90 = 0;
    while( true ) {
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(param_2 + 0x3c));
      cVar1 = (**(code **)(*piVar5 + 0x18))(piVar5);
      if (cVar1 != '\x01') break;
      AttemptOneRequest(asStack_65c,(char *)param_2,(char *)aHStack_8ac,param_5,param_6);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::operator=(aOStack_968,(Outcome *)asStack_65c);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  *)asStack_65c);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::SetRetryCount(aOStack_968,local_a90);
      if (local_a90 == 0) {
        piVar5 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_2 + 0x3c));
        (**(code **)(*piVar5 + 0x1c))(piVar5,aOStack_968);
      }
      else {
        piVar5 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_2 + 0x3c));
        (**(code **)(*piVar5 + 0x20))(piVar5,aOStack_968,aAStack_a14);
      }
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8ac);
      pmVar6 = (map *)(**(code **)(*piVar5 + 0x3c))(piVar5);
      std::
      map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
      ::operator=((map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
                   *)aCStack_a2c,pmVar6);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8ac);
      uVar7 = (**(code **)(*piVar5 + 0x3c))(piVar5);
      uVar8 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 0x1c));
      pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_598,pcVar4,aaStack_580);
      uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_574 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_570 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_57c = 0;
      local_56c = 0;
      uStack_568 = uStack_578;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_57c);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_5a0,uVar8,asStack_598,&local_57c);
      uVar8 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_5a0);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*&,true>(apStack_544,"rpc.method",&param_6);
      local_4e4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_514,"rpc.service",&local_4e4);
      local_54c = apStack_544;
      local_548 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_4dc);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_564,local_54c,local_548,auStack_4e0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4d8,"",aaStack_4c0);
      smithy::components::tracing::TracingUtils::EmitCoreHttpMetrics
                (uVar7,uVar8,amStack_564,asStack_4d8);
      std::__cxx11::string::~string(asStack_4d8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c0);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_564);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_4dc);
      ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_4e4;
      while (ppVar13 != apStack_544) {
        ppVar13 = ppVar13 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_5a0);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_57c);
      std::__cxx11::string::~string(asStack_598);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_580);
      iVar9 = Utils::
              Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              ::IsSuccess(aOStack_968);
      if (iVar9 != 0) {
        pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_4bc,pcVar4,aaStack_4a4);
        pcVar4 = param_6;
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_4a0,pcVar4,aaStack_488);
        std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                  (asStack_484,(shared_ptr *)aHStack_8ac);
        Monitoring::OnRequestSucceeded
                  (asStack_4bc,asStack_4a0,(shared_ptr *)asStack_484,(Outcome *)aOStack_968,
                   aCStack_a2c,(vector *)aMStack_a38);
        std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_484);
        std::__cxx11::string::~string(asStack_4a0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_488);
        std::__cxx11::string::~string(asStack_4bc);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4a4);
        local_34 = (int *)Utils::Logging::GetLogSystem();
        if ((local_34 == (int *)0x0) || (iVar9 = (**(code **)(*local_34 + 8))(local_34), iVar9 < 6))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_b8c);
          std::operator<<((ostream *)aoStack_b8c,"Request successful returning.");
          (**(code **)(*local_34 + 0x14))(local_34,6,"AWSClient",aoStack_b8c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_b8c);
        }
LAB_00397112:
        uVar7 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(param_2 + 0x1c));
        pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_188,pcVar4,aaStack_170);
        uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_16c = 0;
        local_15c = 0;
        uStack_158 = uStack_168;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_16c);
        smithy::components::tracing::TelemetryProvider::getMeter
                  (a_Stack_a88,uVar7,asStack_188,&local_16c);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_16c);
        std::__cxx11::string::~string(asStack_188);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
        piVar5 = (int *)std::
                        __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(a_Stack_a88);
        pcVar14 = *(code **)(*piVar5 + 0x10);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_154,"smithy.client.attempts",aaStack_13c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_138,"Count",aaStack_120);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_11c,"",aaStack_104);
        (*pcVar14)(auStack_a8c,piVar5,asStack_154,asStack_138);
        std::__cxx11::string::~string(asStack_11c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
        std::__cxx11::string::~string(asStack_138);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
        std::__cxx11::string::~string(asStack_154);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
        piVar5 = (int *)std::
                        unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
                        ::operator->(auStack_a8c);
        iVar9 = local_a70;
        pcVar14 = *(code **)(*piVar5 + 8);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[11],char_const*&,true>(apStack_e0,"rpc.method",&param_6);
        local_80 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[12],char_const*,true>(apStack_b0,"rpc.service",&local_80);
        local_e8 = apStack_e0;
        local_e4 = 2;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_78);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_100,local_e8,local_e4,auStack_7c);
        (*pcVar14)(piVar5,iVar9,amStack_100);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_100);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_78);
        ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_80;
        while (ppVar13 != apStack_e0) {
          ppVar13 = ppVar13 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
        }
        pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_74,pcVar4,aaStack_5c);
        pcVar4 = param_6;
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_58,pcVar4,aaStack_40);
        std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                  (asStack_3c,(shared_ptr *)aHStack_8ac);
        Monitoring::OnFinish(asStack_74,asStack_58,(shared_ptr *)asStack_3c,(vector *)aMStack_a38);
        std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_3c);
        std::__cxx11::string::~string(asStack_58);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        std::__cxx11::string::~string(asStack_74);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
        Utils::
        Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        ::Outcome(param_1,(Outcome *)aOStack_968);
        std::
        unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
        ::~unique_ptr(auStack_a8c);
        std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_a88);
        goto LAB_003973ea;
      }
      pAVar10 = (AWSError *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_968);
      AWSError<Aws::Client::CoreErrors>::operator=(aAStack_a14,pAVar10);
      pAVar10 = (AWSError *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_968);
      AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_47c,pAVar10);
      FUN_003945b4(aDStack_aa0,aAStack_47c);
      AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_47c);
      Utils::DateTime::Now(aDStack_3d0);
      Utils::DateTime::Diff(aDStack_aa8,aDStack_aa0);
      pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3bc,pcVar4,aaStack_3a4);
      pcVar4 = param_6;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3a0,pcVar4,aaStack_388);
      std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                (asStack_384,(shared_ptr *)aHStack_8ac);
      Monitoring::OnRequestFailed
                (asStack_3bc,asStack_3a0,(shared_ptr *)asStack_384,(Outcome *)aOStack_968,
                 aCStack_a2c,(vector *)aMStack_a38);
      std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_384);
      std::__cxx11::string::~string(asStack_3a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_388);
      std::__cxx11::string::~string(asStack_3bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3a4);
      this = (HttpClient *)
             std::__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(param_2 + 0x2c));
      cVar1 = Http::HttpClient::IsRequestProcessingEnabled(this);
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
          std::__cxx11::ostringstream::ostringstream(aoStack_b8c);
          std::operator<<((ostream *)aoStack_b8c,"Request was cancelled externally.");
          (**(code **)(*local_30 + 0x14))(local_30,6,"AWSClient",aoStack_b8c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_b8c);
        }
        goto LAB_00397112;
      }
      local_1d = '\0';
      this_00 = (AWSError<Aws::Client::CoreErrors> *)
                Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_968);
      local_24 = AWSError<Aws::Client::CoreErrors>::GetResponseCode(this_00);
      if ((((local_24 == 0x12d) || (local_24 == 0x133)) || (local_24 == 400)) || (local_24 == 0x193)
         ) {
        p_Var11 = (__shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                   *)GetErrorMarshaller(param_2);
        piVar5 = (int *)std::
                        __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(p_Var11);
        pcVar14 = *(code **)(*piVar5 + 0x14);
        uVar7 = Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_968);
        (*pcVar14)(asStack_37c,piVar5,uVar7);
        std::__cxx11::string::operator=(asStack_a50,asStack_37c);
        std::__cxx11::string::~string(asStack_37c);
        bVar2 = std::operator==((string *)(param_2 + 4),"aws-global");
        if (((bVar2) && (cVar1 = std::__cxx11::string::empty(), cVar1 != '\x01')) &&
           (bVar2 = std::operator!=(asStack_a50,local_1c), bVar2)) {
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
      local_350 = aOStack_968;
      local_34c = &local_a90;
      local_354 = param_2;
      FUN_0039f2b4(afStack_364,param_2,local_350,local_34c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_348,"smithy.client.backoff_delay",aaStack_330);
      uVar7 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 0x1c));
      pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_324,pcVar4,aaStack_30c);
      uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_308 = 0;
      local_2f8 = 0;
      uStack_2f4 = uStack_304;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_308);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_32c,uVar7,asStack_324,&local_308);
      uVar7 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_32c);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*&,true>(apStack_2d0,"rpc.method",&param_6);
      local_270 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_2a0,"rpc.service",&local_270);
      local_2d8 = apStack_2d0;
      local_2d4 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_268);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_2f0,local_2d8,local_2d4,auStack_26c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_264,"",aaStack_24c);
      local_aac = smithy::components::tracing::TracingUtils::MakeCallWithTiming<long>
                            (amStack_2f0,asStack_348,uVar7,amStack_2f0);
      std::__cxx11::string::~string(asStack_264);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_24c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_2f0);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_268);
      ppVar13 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_270;
      while (ppVar13 != apStack_2d0) {
        ppVar13 = ppVar13 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar13);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_32c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_308);
      std::__cxx11::string::~string(asStack_324);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30c);
      std::__cxx11::string::~string(asStack_348);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
      std::function<long()>::~function(afStack_364);
      cVar1 = AdjustClockSkew(param_2,(Outcome *)aOStack_968,param_5);
      if ((cVar1 == '\x01') || (local_1d == '\x01')) {
        local_25 = '\0';
      }
      else {
        local_25 = '\x01';
      }
      if (local_1d == '\x01') {
LAB_00396d56:
        bVar2 = false;
      }
      else {
        piVar5 = (int *)std::
                        __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_2 + 0x3c));
        pcVar14 = *(code **)(*piVar5 + 8);
        uVar7 = Utils::
                Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                ::GetError(aOStack_968);
        cVar1 = (*pcVar14)(piVar5,uVar7,local_a90);
        if (cVar1 == '\x01') goto LAB_00396d56;
        bVar2 = true;
      }
      if (bVar2) goto LAB_00397112;
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar9 = (**(code **)(*local_2c + 8))(local_2c), iVar9 < 3)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_b8c);
        poVar12 = std::operator<<((ostream *)aoStack_b8c,"Request failed, now waiting ");
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,local_aac);
        std::operator<<(poVar12," ms before attempting again.");
        (**(code **)(*local_2c + 0x14))(local_2c,3,"AWSClient",aoStack_b8c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_b8c);
      }
      if (local_25 != '\0') {
        uVar7 = std::
                __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 0x2c));
        std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
                  ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_248,&local_aac);
        Http::HttpClient::RetryRequestSleep(uVar7,extraout_r1,local_248,uStack_244);
      }
      Http::URI::URI((URI *)aoStack_b8c,param_3);
      p_Var11 = (__shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                 *)GetErrorMarshaller(param_2);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var11);
      pcVar14 = *(code **)(*piVar5 + 0x18);
      uVar7 = Utils::
              Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              ::GetError(aOStack_968);
      (*pcVar14)(asStack_ac4,piVar5,uVar7);
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        Http::URI::SetAuthority((URI *)aoStack_b8c,asStack_ac4);
      }
      std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
                (afStack_238,Utils::Stream::DefaultResponseStreamFactoryMethod);
      Http::CreateHttpRequest(aHStack_240,aoStack_b8c,param_4,afStack_238);
      std::shared_ptr<Aws::Http::HttpRequest>::operator=
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_8ac,(shared_ptr *)aHStack_240);
      std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_240);
      std::function<std::iostream*()>::~function(afStack_238);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8ac);
      (**(code **)(*piVar5 + 0x10))(piVar5,"amz-sdk-invocation-id",aUStack_a68);
      iVar9 = Utils::DateTime::WasParseSuccessful(aDStack_aa0);
      if (iVar9 == 0) {
LAB_00396f78:
        bVar2 = false;
      }
      else {
        Utils::DateTime::DateTime(aDStack_228);
        iVar9 = Utils::DateTime::operator!=(aDStack_aa0,aDStack_228);
        if (iVar9 == 0) goto LAB_00396f78;
        bVar2 = true;
      }
      if (bVar2) {
        Utils::DateTime::Now(aDStack_1f8);
        Utils::DateTime::operator+(aDStack_208,aDStack_1f8);
        std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
                  (adStack_1e8,(long *)(param_2 + 0x74));
        Utils::DateTime::operator+((DateTime *)&local_218,aDStack_208);
        local_a80 = local_218;
        uStack_a7c = uStack_214;
        local_a78 = (undefined1)uStack_210;
      }
      local_a70 = local_a70 + 1;
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(param_2 + 0x3c));
      local_a6c = (**(code **)(*piVar5 + 0x10))(piVar5);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_8ac);
      pcVar14 = *(code **)(*piVar5 + 0x10);
      RequestInfo::operator_cast_to_string(aRStack_1e0);
      (*pcVar14)(piVar5,"amz-sdk-request",aRStack_1e0);
      std::__cxx11::string::~string((string *)aRStack_1e0);
      pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1c8,pcVar4,aaStack_1b0);
      pcVar4 = param_6;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1ac,pcVar4,aaStack_194);
      std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
                (asStack_190,(shared_ptr *)aHStack_8ac);
      Monitoring::OnRequestRetry
                (asStack_1c8,asStack_1ac,(shared_ptr *)asStack_190,(vector *)aMStack_a38);
      std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr(asStack_190);
      std::__cxx11::string::~string(asStack_1ac);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
      std::__cxx11::string::~string(asStack_1c8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
      std::__cxx11::string::~string(asStack_ac4);
      Http::URI::~URI((URI *)aoStack_b8c);
      local_a90 = local_a90 + 1;
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_694,"",aaStack_67c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_678,"Unable to acquire enough send tokens to execute request.",aaStack_660);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_740,0x13,asStack_694,asStack_678);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AWSError *)aAStack_740);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_740);
    std::__cxx11::string::~string(asStack_678);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_660);
    std::__cxx11::string::~string(asStack_694);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_67c);
LAB_003973ea:
    std::__cxx11::string::~string((string *)aUStack_a68);
    std::__cxx11::string::~string(asStack_a50);
    std::vector<void*,std::allocator<void*>>::~vector
              ((vector<void*,std::allocator<void*>> *)aMStack_a38);
    Monitoring::CoreMetricsCollection::~CoreMetricsCollection(aCStack_a2c);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_a14);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome(aOStack_968);
    std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
              ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_8ac);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7f8,"",aaStack_7e0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7dc,"Invalid DNS Label found in URI host",aaStack_7c4);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_8a4,0xe,asStack_7f8,asStack_7dc);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AWSError *)aAStack_8a4);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_8a4);
    std::__cxx11::string::~string(asStack_7dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c4);
    std::__cxx11::string::~string(asStack_7f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7e0);
  }
  return param_1;
}
