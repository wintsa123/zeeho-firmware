// 功能：析构 EndpointAttributes 对象。
// 名称：~EndpointAttributes
// 地址：0x3aad70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAttributes::~EndpointAttributes() */

EndpointAttributes * __thiscall
Aws::Internal::Endpoint::EndpointAttributes::~EndpointAttributes(EndpointAttributes *this)

{
  std::__cxx11::string::~string((string *)(this + 0x78));
  EndpointAuthScheme::~EndpointAuthScheme((EndpointAuthScheme *)this);
  return this;
}
