// 功能：JSON 响应解析：从 HTTP 响应流读取并解析 JsonValue，成功时装入 AmazonWebServiceResult，失败时构造解析错误结果。
// 名称：FUN_0039b932
// 地址：0x39b932
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039b932(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var1;
  int *piVar2;
  istream *piVar3;
  undefined4 uVar4;
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue> aAStack_7c [60];
  JsonValue aJStack_40 [32];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_20 [24];

  p_Var1 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)*param_2);
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var1);
  piVar3 = (istream *)(**(code **)(*piVar2 + 0x28))(piVar2);
  Aws::Utils::Json::JsonValue::JsonValue(aJStack_40,piVar3);
  p_Var1 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)*param_2);
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var1);
  (**(code **)(*piVar2 + 0x10))(amStack_20,piVar2);
  p_Var1 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)*param_2);
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var1);
  uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
            (aAStack_7c,aJStack_40,amStack_20,uVar4);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::Outcome(param_1,(AmazonWebServiceResult *)aAStack_7c);
  Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult(aAStack_7c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_20);
  Aws::Utils::Json::JsonValue::~JsonValue(aJStack_40);
  return param_1;
}
