// 功能：JSON 响应解析与结果构建：检查 HTTP Outcome 后用响应流解析 JsonValue，填充 AmazonWebServiceResult 并返回。
// 名称：FUN_0039c230
// 地址：0x39c230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039c230(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  type *ptVar1;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var2;
  int *piVar3;
  undefined4 uVar4;
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue> aAStack_64 [60];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28 [28];

  ptVar1 = std::move<Aws::Utils::Json::JsonValue&>((JsonValue *)*param_2);
  p_Var2 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)param_2[1]);
  piVar3 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var2);
  (**(code **)(*piVar3 + 0x10))(amStack_28,piVar3);
  p_Var2 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)param_2[1]);
  piVar3 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var2);
  uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            (aAStack_64,ptVar1,amStack_28,uVar4);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_64);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult(aAStack_64);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_28);
  return param_1;
}
