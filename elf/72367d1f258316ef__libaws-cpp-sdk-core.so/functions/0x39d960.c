// 功能：AWSXMLClient::MakeRequest 核心重载：序列化请求体，经 AttemptExhaustively 发送并由 XML lambda 将响应解析为 XmlDocument 结果。
// 名称：MakeRequest
// 地址：0x39d960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::MakeRequest(Aws::Http::URI const&, Aws::AmazonWebServiceRequest
   const&, Aws::Http::HttpMethod, char const*, char const*, char const*) const */

TracingUtils *
Aws::Client::AWSXMLClient::MakeRequest
          (TracingUtils *param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var4;
  int *piVar5;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar6;
  longlong lVar7;
  AWSClient aAStack_348 [188];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_28c [16];
  string asStack_27c [24];
  allocator aaStack_264 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_260 [8];
  string asStack_258 [24];
  allocator aaStack_240 [4];
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_224 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_20c;
  undefined4 local_208;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_204 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1d4 [48];
  char *local_1a4;
  char *local_1a0;
  undefined1 auStack_19c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_198 [4];
  string asStack_194 [24];
  allocator aaStack_17c [4];
  fpos afStack_178 [16];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_168 [16];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_13c [8];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_100 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_e8;
  undefined4 local_e4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b0 [48];
  char *local_80;
  char *local_7c;
  undefined1 auStack_78 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_74 [4];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> aAStack_54 [32];
  XmlDocument aXStack_34 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_30 [28];

  AWSClient::AttemptExhaustively
            (aAStack_348,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  cVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aAStack_348);
  if (cVar1 == '\x01') {
    p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)aAStack_348);
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var4);
    (**(code **)(*piVar5 + 0x28))(piVar5);
    std::ostream::tellp();
    lVar7 = std::fpos::operator_cast_to_long_long(afStack_178);
    if ((int)((ulonglong)lVar7 >> 0x20) < (int)(uint)((int)lVar7 == 0)) {
      Utils::Xml::XmlDocument::XmlDocument(aXStack_34);
      p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                *)Utils::
                  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                               *)aAStack_348);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var4);
      (**(code **)(*piVar5 + 0x10))(amStack_30,piVar5);
      AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
                (aAStack_54,aXStack_34,amStack_30,200);
      Utils::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)param_1,(AmazonWebServiceResult *)aAStack_54);
      AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::~AmazonWebServiceResult(aAStack_54);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_30);
      Utils::Xml::XmlDocument::~XmlDocument(aXStack_34);
    }
    else {
      FUN_0039f7b8(afStack_168,aAStack_348);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_158,"smithy.client.deserialization_duration",aaStack_140)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_134,pcVar3,aaStack_11c);
      uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_118 = 0;
      local_108 = 0;
      uStack_104 = uStack_114;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_118);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_13c,uVar2,asStack_134,&local_118);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_13c);
      local_80 = (char *)(**(code **)(*param_4 + 0x7c))(param_4);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*,true>(apStack_e0,"rpc.method",&local_80);
      local_7c = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_b0,"rpc.service",&local_7c);
      local_e8 = apStack_e0;
      local_e4 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_74);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_100,local_e8,local_e4,auStack_78,aaStack_74);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_70,"",aaStack_58);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_168,asStack_158,uVar2,amStack_100,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_100);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_74);
      ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_80;
      while (ppVar6 != apStack_e0) {
        ppVar6 = ppVar6 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_13c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_118);
      std::__cxx11::string::~string(asStack_134);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
      std::__cxx11::string::~string(asStack_158);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_168);
    }
  }
  else {
    FUN_0039f760(afStack_28c,aAStack_348);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_27c,"smithy.client.deserialization_duration",aaStack_264);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(param_2 + 7));
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_258,pcVar3,aaStack_240);
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_23c = 0;
    local_22c = 0;
    uStack_228 = uStack_238;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_23c);
    smithy::components::tracing::TelemetryProvider::getMeter
              (a_Stack_260,uVar2,asStack_258,&local_23c);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_260);
    local_1a4 = (char *)(**(code **)(*param_4 + 0x7c))(param_4);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[11],char_const*,true>(apStack_204,"rpc.method",&local_1a4);
    local_1a0 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[12],char_const*,true>(apStack_1d4,"rpc.service",&local_1a0);
    local_20c = apStack_204;
    local_208 = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_198);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_224,local_20c,local_208,auStack_19c,aaStack_198);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_194,"",aaStack_17c);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
              (param_1,afStack_28c,asStack_27c,uVar2,amStack_224,asStack_194);
    std::__cxx11::string::~string(asStack_194);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_224);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_198);
    ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_1a4;
    while (ppVar6 != apStack_204) {
      ppVar6 = ppVar6 + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
    }
    std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
              ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_260);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_23c);
    std::__cxx11::string::~string(asStack_258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
    std::__cxx11::string::~string(asStack_27c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_264);
    std::
    function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
    ::~function(afStack_28c);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
            *)aAStack_348);
  return param_1;
}
