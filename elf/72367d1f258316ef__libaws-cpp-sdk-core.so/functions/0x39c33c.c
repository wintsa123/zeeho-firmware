// 功能：AWSJsonClient::MakeRequest 另一核心重载：以不同响应解析 lambda（空体/备用解析路径）经 AttemptExhaustively 发送请求并返回 AmazonWebServiceResult<JsonValue>。
// 名称：MakeRequest
// 地址：0x39c33c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::MakeRequest(Aws::Http::URI const&, Aws::Http::HttpMethod, char
   const*, char const*, char const*, char const*) const */

TracingUtils *
Aws::Client::AWSJsonClient::MakeRequest
          (TracingUtils *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,char *param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var4;
  int *piVar5;
  istream *piVar6;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  longlong lVar8;
  JsonValue aJStack_54c [32];
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_52c [188];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_470 [16];
  string asStack_460 [24];
  allocator aaStack_448 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_444 [8];
  string asStack_43c [24];
  allocator aaStack_424 [4];
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 uStack_40c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_408 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_3f0;
  undefined4 local_3ec;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_3e8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_3b8 [48];
  char *local_388;
  undefined1 auStack_384 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_380 [4];
  string asStack_37c [24];
  allocator aaStack_364 [4];
  fpos afStack_360 [16];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_350 [16];
  string asStack_340 [24];
  allocator aaStack_328 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_324 [8];
  string asStack_31c [24];
  allocator aaStack_304 [4];
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2e8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2d0;
  undefined4 local_2cc;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_298 [48];
  char *local_268;
  undefined1 auStack_264 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_260 [4];
  string asStack_25c [24];
  allocator aaStack_244 [4];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_240 [16];
  JsonValue *local_230;
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  *local_22c;
  string asStack_228 [24];
  allocator aaStack_210 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20c [8];
  string asStack_204 [24];
  allocator aaStack_1ec [4];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1b8;
  undefined4 local_1b4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_180 [48];
  char *local_150;
  undefined1 auStack_14c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_148 [4];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_128 [16];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_fc [8];
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_c0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_a8;
  undefined4 local_a4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_70 [48];
  char *local_40;
  undefined1 auStack_3c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  AWSClient::AttemptExhaustively
            (aOStack_52c,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  cVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess(aOStack_52c);
  if (cVar1 == '\x01') {
    p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult(aOStack_52c);
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var4);
    (**(code **)(*piVar5 + 0x28))(piVar5);
    std::ostream::tellp();
    lVar8 = std::fpos::operator_cast_to_long_long(afStack_360);
    if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((int)lVar8 == 0)) {
      FUN_0039f708(afStack_128,aOStack_52c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_118,"smithy.client.deserialization_duration",aaStack_100)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_f4,pcVar3,aaStack_dc);
      uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_d8 = 0;
      local_c8 = 0;
      uStack_c4 = uStack_d4;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_d8);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_fc,uVar2,asStack_f4,&local_d8);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_fc);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*&,true>(apStack_a0,"rpc.method",&param_6);
      local_40 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_70,"rpc.service",&local_40);
      local_a8 = apStack_a0;
      local_a4 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_38);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_c0,local_a8,local_a4,auStack_3c,aaStack_38);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"",aaStack_1c);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_128,asStack_118,uVar2,amStack_c0,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_c0);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_38);
      ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_40;
      while (ppVar7 != apStack_a0) {
        ppVar7 = ppVar7 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_fc);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_d8);
      std::__cxx11::string::~string(asStack_f4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
      std::__cxx11::string::~string(asStack_118);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_128);
    }
    else {
      p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                *)Utils::
                  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  ::GetResult(aOStack_52c);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var4);
      piVar6 = (istream *)(**(code **)(*piVar5 + 0x28))(piVar5);
      Utils::Json::JsonValue::JsonValue(aJStack_54c,piVar6);
      cVar1 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_54c);
      if (cVar1 == '\x01') {
        local_230 = aJStack_54c;
        local_22c = aOStack_52c;
        FUN_0039f6ac(afStack_240,local_230,local_22c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_228,"smithy.client.deserialization_duration",aaStack_210);
        uVar2 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(param_2 + 7));
        pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_204,pcVar3,aaStack_1ec);
        uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_1e8 = 0;
        local_1d8 = 0;
        uStack_1d4 = uStack_1e4;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_1e8);
        smithy::components::tracing::TelemetryProvider::getMeter
                  (a_Stack_20c,uVar2,asStack_204,&local_1e8);
        uVar2 = std::
                __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator*(a_Stack_20c);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[11],char_const*&,true>(apStack_1b0,"rpc.method",&param_6);
        local_150 = (char *)(**(code **)(*param_2 + 8))(param_2);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[12],char_const*,true>(apStack_180,"rpc.service",&local_150);
        local_1b8 = apStack_1b0;
        local_1b4 = 2;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_148);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_1d0,local_1b8,local_1b4,auStack_14c,aaStack_148);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_144,"",aaStack_12c);
        smithy::components::tracing::TracingUtils::
        MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                  (param_1,afStack_240,asStack_228,uVar2,amStack_1d0,asStack_144);
        std::__cxx11::string::~string(asStack_144);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_1d0);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_148);
        ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_150;
        while (ppVar7 != apStack_1b0) {
          ppVar7 = ppVar7 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
        }
        std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_20c);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_1e8);
        std::__cxx11::string::~string(asStack_204);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1ec);
        std::__cxx11::string::~string(asStack_228);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
        std::
        function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
        ::~function(afStack_240);
      }
      else {
        FUN_0039f654(afStack_350,aJStack_54c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_340,"smithy.client.deserialization_duration",aaStack_328);
        uVar2 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(param_2 + 7));
        pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_31c,pcVar3,aaStack_304);
        uStack_2fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_300 = 0;
        local_2f0 = 0;
        uStack_2ec = uStack_2fc;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_300);
        smithy::components::tracing::TelemetryProvider::getMeter
                  (a_Stack_324,uVar2,asStack_31c,&local_300);
        uVar2 = std::
                __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator*(a_Stack_324);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[11],char_const*&,true>(apStack_2c8,"rpc.method",&param_6);
        local_268 = (char *)(**(code **)(*param_2 + 8))(param_2);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[12],char_const*,true>(apStack_298,"rpc.service",&local_268);
        local_2d0 = apStack_2c8;
        local_2cc = 2;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_260);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_2e8,local_2d0,local_2cc,auStack_264,aaStack_260);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_25c,"",aaStack_244);
        smithy::components::tracing::TracingUtils::
        MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                  (param_1,afStack_350,asStack_340,uVar2,amStack_2e8,asStack_25c);
        std::__cxx11::string::~string(asStack_25c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_244);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_2e8);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_260);
        ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_268;
        while (ppVar7 != apStack_2c8) {
          ppVar7 = ppVar7 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
        }
        std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_324);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_300);
        std::__cxx11::string::~string(asStack_31c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_304);
        std::__cxx11::string::~string(asStack_340);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_328);
        std::
        function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
        ::~function(afStack_350);
      }
      Utils::Json::JsonValue::~JsonValue(aJStack_54c);
    }
  }
  else {
    FUN_0039f5fc(afStack_470,aOStack_52c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_460,"smithy.client.deserialization_duration",aaStack_448);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(param_2 + 7));
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_43c,pcVar3,aaStack_424);
    uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_414 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_420 = 0;
    local_410 = 0;
    uStack_40c = uStack_41c;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_420);
    smithy::components::tracing::TelemetryProvider::getMeter
              (a_Stack_444,uVar2,asStack_43c,&local_420);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_444);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[11],char_const*&,true>(apStack_3e8,"rpc.method",&param_6);
    local_388 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[12],char_const*,true>(apStack_3b8,"rpc.service",&local_388);
    local_3f0 = apStack_3e8;
    local_3ec = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_380);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_408,local_3f0,local_3ec,auStack_384,aaStack_380);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_37c,"",aaStack_364);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
              (param_1,afStack_470,asStack_460,uVar2,amStack_408,asStack_37c);
    std::__cxx11::string::~string(asStack_37c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_364);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_408);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_380);
    ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_388;
    while (ppVar7 != apStack_3e8) {
      ppVar7 = ppVar7 + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
    }
    std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
              ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_444);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_420);
    std::__cxx11::string::~string(asStack_43c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_424);
    std::__cxx11::string::~string(asStack_460);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_448);
    std::
    function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
    ::~function(afStack_470);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome(aOStack_52c);
  return param_1;
}
