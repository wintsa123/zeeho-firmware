// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x3c1e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult(Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>&&)
    */

AmazonWebServiceResult<Aws::Utils::Json::JsonValue> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *this,AmazonWebServiceResult *param_1
          )

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = std::move<Aws::Utils::Json::JsonValue&>((JsonValue *)param_1);
  Utils::Json::JsonValue::JsonValue((JsonValue *)this,(JsonValue *)ptVar1);
  ptVar2 = std::
           move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     ((map *)(param_1 + 0x20));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x20),(map *)ptVar2);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  return this;
}
