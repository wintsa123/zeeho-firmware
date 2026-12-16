// 功能：MakeRequestWithUnparsedResponse 重载：解析端点、认证方案并构造请求，准备返回未解析的流式响应。
// 名称：MakeRequestWithUnparsedResponse
// 地址：0x398b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::MakeRequestWithUnparsedResponse(Aws::Http::URI const&,
   Aws::AmazonWebServiceRequest const&, Aws::Http::HttpMethod, char const*, char const*, char
   const*) const */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* Aws::Client::AWSClient::MakeRequestWithUnparsedResponse
            (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  type *ptVar6;
  AWSClient aAStack_104 [188];
  AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> aAStack_48 [32];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28 [28];

  AttemptExhaustively(aAStack_104,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aAStack_104);
  if (iVar1 == 0) {
    ptVar6 = std::
             move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                       ((Outcome *)aAStack_104);
    Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,(Outcome *)ptVar6);
  }
  else {
    p_Var2 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)aAStack_104);
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var2);
    uVar4 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    p_Var2 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)aAStack_104);
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var2);
    (**(code **)(*piVar3 + 0x10))(amStack_28,piVar3);
    p_Var2 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)aAStack_104);
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var2);
    uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::AmazonWebServiceResult
              (aAStack_48,uVar4,amStack_28,uVar5);
    Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_48);
    AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::~AmazonWebServiceResult(aAStack_48);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_28);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
            *)aAStack_104);
  return param_1;
}
