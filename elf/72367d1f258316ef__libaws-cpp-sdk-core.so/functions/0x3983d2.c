// 功能：AttemptOneRequest 另一重载：对给定请求执行发送/签名并调用响应处理回调，将异常转换为 AWSError 返回。
// 名称：AttemptOneRequest
// 地址：0x3983d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AttemptOneRequest(std::shared_ptr<Aws::Http::HttpRequest> const&, char
   const*, char const*, char const*, char const*) const */

shared_ptr *
Aws::Client::AWSClient::AttemptOneRequest
          (shared_ptr *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  HttpRequest *pHVar5;
  type *ptVar6;
  type *ptVar7;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar8;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  ostringstream aoStack_41c [200];
  TracingUtils aTStack_354 [8];
  undefined4 local_34c;
  function<bool()> afStack_348 [16];
  undefined4 *local_338;
  char *local_334;
  undefined1 *local_330;
  undefined1 *local_32c;
  string asStack_328 [24];
  allocator aaStack_310 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30c [8];
  string asStack_304 [24];
  allocator aaStack_2ec [4];
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2d0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2b8;
  undefined4 local_2b4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2b0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_280 [48];
  char *local_250;
  undefined1 auStack_24c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_248 [4];
  string asStack_244 [24];
  allocator aaStack_22c [4];
  AWSError<Aws::Client::CoreErrors> aAStack_228 [172];
  string asStack_17c [24];
  allocator aaStack_164 [4];
  string asStack_160 [24];
  allocator aaStack_148 [4];
  function<std::shared_ptr<Aws::Http::HttpResponse>()> afStack_144 [16];
  char *local_134;
  char *local_130;
  string asStack_12c [24];
  allocator aaStack_114 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_110 [8];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_d4 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_bc;
  undefined4 local_b8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_84 [48];
  char *local_54;
  undefined1 auStack_50 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  char local_19;

  local_34c = GetSignerByName((AWSClient *)param_2,param_4);
  local_338 = &local_34c;
  local_330 = &uStack00000004;
  local_32c = &uStack00000008;
  local_334 = param_3;
  FUN_0039f430(afStack_348,local_338,param_3,local_330,local_32c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_328,"smithy.client.auth.signing_duration",aaStack_310);
  uVar2 = std::
          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(param_2 + 0x1c));
  pcVar3 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_304,pcVar3,aaStack_2ec);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2e8 = 0;
  local_2d8 = 0;
  uStack_2d4 = uStack_2e4;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)&local_2e8);
  smithy::components::tracing::TelemetryProvider::getMeter(a_Stack_30c,uVar2,asStack_304,&local_2e8)
  ;
  uVar2 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*(a_Stack_30c);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const*&,true>(apStack_2b0,"rpc.method",&param_5);
  local_250 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const*,true>(apStack_280,"rpc.service",&local_250);
  local_2b8 = apStack_2b0;
  local_2b4 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_248)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_2d0,local_2b8,local_2b4,auStack_24c,aaStack_248);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_244,"",aaStack_22c);
  local_19 = smithy::components::tracing::TracingUtils::MakeCallWithTiming<bool>
                       (afStack_348,asStack_328,uVar2,amStack_2d0,asStack_244);
  std::__cxx11::string::~string(asStack_244);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_22c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_2d0);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_248);
  ppVar8 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_250;
  while (ppVar8 != apStack_2b0) {
    ppVar8 = ppVar8 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar8);
  }
  std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_30c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)&local_2e8);
  std::__cxx11::string::~string(asStack_304);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2ec);
  std::__cxx11::string::~string(asStack_328);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_310);
  std::function<bool()>::~function(afStack_348);
  if (local_19 == '\x01') {
    pHVar5 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_3);
    AddCommonHeaders((AWSClient *)param_2,pHVar5);
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_41c);
      std::operator<<((ostream *)aoStack_41c,"Request Successfully signed");
      (**(code **)(*local_20 + 0x14))(local_20,5,"AWSClient",aoStack_41c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_41c);
    }
    local_134 = param_2;
    local_130 = param_3;
    FUN_0039f498(afStack_144,param_2,param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_12c,"smithy.client.service_call_duration",aaStack_114);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(param_2 + 0x1c));
    pcVar3 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,pcVar3,aaStack_f0);
    uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_ec = 0;
    local_dc = 0;
    uStack_d8 = uStack_e8;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_ec);
    smithy::components::tracing::TelemetryProvider::getMeter
              (a_Stack_110,uVar2,asStack_108,&local_ec);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_110);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[11],char_const*&,true>(apStack_b4,"rpc.method",&param_5);
    local_54 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[12],char_const*,true>(apStack_84,"rpc.service",&local_54);
    local_bc = apStack_b4;
    local_b8 = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_4c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_d4,local_bc,local_b8,auStack_50,aaStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"",aaStack_30);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<std::shared_ptr<Aws::Http::HttpResponse>>
              (aTStack_354,afStack_144,asStack_12c,uVar2,amStack_d4,asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_d4);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_4c);
    ppVar8 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_54;
    while (ppVar8 != apStack_b4) {
      ppVar8 = ppVar8 + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar8);
    }
    std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
              ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_110);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_ec);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
    std::__cxx11::string::~string(asStack_12c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_114);
    std::function<std::shared_ptr<Aws::Http::HttpResponse>()>::~function(afStack_144);
    iVar4 = DoesResponseGenerateError((shared_ptr *)aTStack_354);
    if (iVar4 == 0) {
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_41c);
        std::operator<<((ostream *)aoStack_41c,"Request returned successful response.");
        (**(code **)(*local_24 + 0x14))(local_24,5,"AWSClient",aoStack_41c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_41c);
      }
      ptVar7 = std::move<std::shared_ptr<Aws::Http::HttpResponse>&>((shared_ptr *)aTStack_354);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)param_1,(shared_ptr *)ptVar7);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_41c);
        std::operator<<((ostream *)aoStack_41c,
                        "Request returned error. Attempting to generate appropriate error codes from response"
                       );
        (**(code **)(*local_28 + 0x14))(local_28,5,"AWSClient",aoStack_41c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_41c);
      }
      (**(code **)(*(int *)param_2 + 0x10))(aoStack_41c,param_2,aTStack_354);
      ptVar6 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)aoStack_41c);
      Utils::
      Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)param_1,(AWSError *)ptVar6);
      AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aoStack_41c)
      ;
    }
    std::shared_ptr<Aws::Http::HttpResponse>::~shared_ptr
              ((shared_ptr<Aws::Http::HttpResponse> *)aTStack_354);
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_41c);
      std::operator<<((ostream *)aoStack_41c,"Request signing failed. Returning error.");
      (**(code **)(*local_2c + 0x14))(local_2c,2,"AWSClient",aoStack_41c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_41c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_17c,"",aaStack_164);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_160,"SDK failed to sign the request",aaStack_148);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_228,0x65,asStack_17c,asStack_160,0);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)param_1,(AWSError *)aAStack_228);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_228);
    std::__cxx11::string::~string(asStack_160);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
    std::__cxx11::string::~string(asStack_17c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_164);
  }
  return param_1;
}
