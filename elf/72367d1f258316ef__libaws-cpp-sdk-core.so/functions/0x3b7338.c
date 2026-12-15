// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x3b7338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult(Aws::Utils::Json::JsonValue&&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   Aws::Http::HttpResponseCode) */

AmazonWebServiceResult<Aws::Utils::Json::JsonValue> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *this,type *param_1,type *param_2,
          undefined4 param_4)

{
  JsonValue *pJVar1;
  map *pmVar2;

  pJVar1 = std::forward<Aws::Utils::Json::JsonValue>(param_1);
  Utils::Json::JsonValue::JsonValue((JsonValue *)this,pJVar1);
  pmVar2 = std::
           forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                     (param_2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x20),pmVar2);
  *(undefined4 *)(this + 0x38) = param_4;
  return this;
}
