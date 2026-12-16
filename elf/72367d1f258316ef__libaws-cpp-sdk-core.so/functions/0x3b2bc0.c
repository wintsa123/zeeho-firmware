// 功能：EndpointAttributes：执行赋值操作。
// 名称：operator=
// 地址：0x3b2bc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAttributes::TEMPNAMEPLACEHOLDERVALUE(Aws::Internal::Endpoint::EndpointAttributes&&)
    */

EndpointAttributes * __thiscall
Aws::Internal::Endpoint::EndpointAttributes::operator=
          (EndpointAttributes *this,EndpointAttributes *param_1)

{
  EndpointAuthScheme::operator=((EndpointAuthScheme *)this,(EndpointAuthScheme *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x78),(string *)(param_1 + 0x78));
  this[0x90] = param_1[0x90];
  return this;
}
