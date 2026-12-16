// 功能：析构 EndpointParameter 对象。
// 名称：~EndpointParameter
// 地址：0x3aa632
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::~EndpointParameter() */

EndpointParameter * __thiscall
Aws::Endpoint::EndpointParameter::~EndpointParameter(EndpointParameter *this)

{
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
