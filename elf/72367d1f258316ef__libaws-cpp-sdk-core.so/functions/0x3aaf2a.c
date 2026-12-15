// 功能：EndpointAuthScheme：执行赋值操作。
// 名称：operator=
// 地址：0x3aaf2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::TEMPNAMEPLACEHOLDERVALUE(Aws::Internal::Endpoint::EndpointAuthScheme
   const&) */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::operator=
          (EndpointAuthScheme *this,EndpointAuthScheme *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),(string *)(param_1 + 4));
  Crt::Optional<std::__cxx11::string>::operator=
            ((Optional<std::__cxx11::string> *)(this + 0x1c),(Optional *)(param_1 + 0x1c));
  Crt::Optional<std::__cxx11::string>::operator=
            ((Optional<std::__cxx11::string> *)(this + 0x38),(Optional *)(param_1 + 0x38));
  Crt::Optional<std::__cxx11::string>::operator=
            ((Optional<std::__cxx11::string> *)(this + 0x54),(Optional *)(param_1 + 0x54));
  Crt::Optional<bool>::operator=((Optional<bool> *)(this + 0x70),(Optional *)(param_1 + 0x70));
  return this;
}
