// 功能：AWSJsonClient::MakeRequest 核心重载：序列化请求体并记录长度，经 AttemptExhaustively 发送并用 lambda 解析 JSON 响应或生成空 JsonValue 结果。
// 名称：MakeRequest
// 地址：0x39ba6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::MakeRequest(Aws::Http::URI const&, Aws::AmazonWebServiceRequest
   const&, Aws::Http::HttpMethod, char const*, char const*, char const*) const */

TracingUtils *
Aws::Client::AWSJsonClient::MakeRequest
          (TracingUtils *param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar4;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar5;
  longlong lVar6;
  AWSClient aAStack_420 [188];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_364 [16];
  string asStack_354 [24];
  allocator aaStack_33c [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_338 [8];
  string asStack_330 [24];
  allocator aaStack_318 [4];
  undefined4 local_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 local_304;
  undefined4 uStack_300;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2fc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2e4;
  undefined4 local_2e0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2dc [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2ac [48];
  char *local_27c;
  char *local_278;
  undefined1 auStack_274 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_270 [4];
  string asStack_26c [24];
  allocator aaStack_254 [4];
  fpos afStack_250 [16];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_240 [16];
  string asStack_230 [24];
  allocator aaStack_218 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_214 [8];
  string asStack_20c [24];
  allocator aaStack_1f4 [4];
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1c0;
  undefined4 local_1bc;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_188 [48];
  char *local_158;
  char *local_154;
  undefined1 auStack_150 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_14c [4];
  string asStack_148 [24];
  allocator aaStack_130 [4];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_12c [16];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_100 [8];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_c4 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_ac;
  undefined4 local_a8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_74 [48];
  char *local_44;
  char *local_40;
  undefined1 auStack_3c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  AWSClient::AttemptExhaustively
            (aAStack_420,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  cVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aAStack_420);
  if (cVar1 == '\x01') {
    this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aAStack_420);
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this);
    (**(code **)(*piVar4 + 0x28))(piVar4);
    std::ostream::tellp();
    lVar6 = std::fpos::operator_cast_to_long_long(afStack_250);
    if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((int)lVar6 == 0)) {
      FUN_0039f5a4(afStack_12c,aAStack_420);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_11c,"smithy.client.deserialization_duration",aaStack_104)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_f8,pcVar3,aaStack_e0);
      uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_dc = 0;
      local_cc = 0;
      uStack_c8 = uStack_d8;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_dc);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_100,uVar2,asStack_f8,&local_dc);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_100);
      local_44 = (char *)(**(code **)(*param_4 + 0x7c))(param_4);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*,true>(apStack_a4,"rpc.method",&local_44);
      local_40 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_74,"rpc.service",&local_40);
      local_ac = apStack_a4;
      local_a8 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_38);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_c4,local_ac,local_a8,auStack_3c,aaStack_38);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"",aaStack_1c);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_12c,asStack_11c,uVar2,amStack_c4,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_c4);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_38);
      ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_44;
      while (ppVar5 != apStack_a4) {
        ppVar5 = ppVar5 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_100);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_dc);
      std::__cxx11::string::~string(asStack_f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
      std::__cxx11::string::~string(asStack_11c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_12c);
    }
    else {
      FUN_0039f54c(afStack_240,aAStack_420);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_230,"smithy.client.deserialization_duration",aaStack_218)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_20c,pcVar3,aaStack_1f4);
      uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1f0 = 0;
      local_1e0 = 0;
      uStack_1dc = uStack_1ec;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_1f0);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_214,uVar2,asStack_20c,&local_1f0);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_214);
      local_158 = (char *)(**(code **)(*param_4 + 0x7c))(param_4);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*,true>(apStack_1b8,"rpc.method",&local_158);
      local_154 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_188,"rpc.service",&local_154);
      local_1c0 = apStack_1b8;
      local_1bc = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_14c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_1d8,local_1c0,local_1bc,auStack_150,aaStack_14c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_148,"",aaStack_130);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_240,asStack_230,uVar2,amStack_1d8,asStack_148);
      std::__cxx11::string::~string(asStack_148);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_1d8);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_14c);
      ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_158;
      while (ppVar5 != apStack_1b8) {
        ppVar5 = ppVar5 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_214);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_1f0);
      std::__cxx11::string::~string(asStack_20c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1f4);
      std::__cxx11::string::~string(asStack_230);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_240);
    }
  }
  else {
    FUN_0039f4f4(afStack_364,aAStack_420);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_354,"smithy.client.deserialization_duration",aaStack_33c);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(param_2 + 7));
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_330,pcVar3,aaStack_318);
    uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_314 = 0;
    local_304 = 0;
    uStack_300 = uStack_310;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_314);
    smithy::components::tracing::TelemetryProvider::getMeter
              (a_Stack_338,uVar2,asStack_330,&local_314);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_338);
    local_27c = (char *)(**(code **)(*param_4 + 0x7c))(param_4);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[11],char_const*,true>(apStack_2dc,"rpc.method",&local_27c);
    local_278 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[12],char_const*,true>(apStack_2ac,"rpc.service",&local_278);
    local_2e4 = apStack_2dc;
    local_2e0 = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_270);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_2fc,local_2e4,local_2e0,auStack_274,aaStack_270);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_26c,"",aaStack_254);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
              (param_1,afStack_364,asStack_354,uVar2,amStack_2fc,asStack_26c);
    std::__cxx11::string::~string(asStack_26c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_254);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_2fc);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_270);
    ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_27c;
    while (ppVar5 != apStack_2dc) {
      ppVar5 = ppVar5 + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
    }
    std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
              ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_338);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_314);
    std::__cxx11::string::~string(asStack_330);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
    std::__cxx11::string::~string(asStack_354);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_33c);
    std::
    function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
    ::~function(afStack_364);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
            *)aAStack_420);
  return param_1;
}
