// 功能：构造 EndpointAttributes 对象。
// 名称：EndpointAttributes
// 地址：0x3bed40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAttributes::EndpointAttributes(Aws::Internal::Endpoint::EndpointAttributes
   const&) */

EndpointAttributes * __thiscall
Aws::Internal::Endpoint::EndpointAttributes::EndpointAttributes
          (EndpointAttributes *this,EndpointAttributes *param_1)

{
  EndpointAuthScheme::EndpointAuthScheme((EndpointAuthScheme *)this,(EndpointAuthScheme *)param_1);
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  this[0x90] = param_1[0x90];
  return this;
}
