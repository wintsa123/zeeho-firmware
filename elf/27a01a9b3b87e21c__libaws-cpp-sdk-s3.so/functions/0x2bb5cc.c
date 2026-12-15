// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x2bb5cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(Aws::Client::CoreErrors,
   Aws::Client::RetryableType, std::__cxx11::string, std::__cxx11::string) */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
          (AWSError<Aws::Client::CoreErrors> *this,undefined4 param_2,undefined4 param_3,
          string *param_4,string *param_5)

{
  type *ptVar1;

  *(undefined4 *)this = param_2;
  ptVar1 = std::move<std::__cxx11::string&>(param_4);
  std::__cxx11::string::string((string *)(this + 4),(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>(param_5);
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)ptVar1);
  std::__cxx11::string::string((string *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 100));
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0;
  Aws::Utils::Xml::XmlDocument::XmlDocument((XmlDocument *)(this + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(this + 0x88));
  *(undefined4 *)(this + 0xa8) = param_3;
  return this;
}
