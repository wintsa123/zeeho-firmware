// 功能：析构 EndpointAuthScheme 对象。
// 名称：~EndpointAuthScheme
// 地址：0x3a63a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::~EndpointAuthScheme() */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::~EndpointAuthScheme(EndpointAuthScheme *this)

{
  ~EndpointAuthScheme(this);
  operator_delete(this);
  return this;
}
