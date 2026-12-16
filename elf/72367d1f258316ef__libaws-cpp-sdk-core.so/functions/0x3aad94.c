// 功能：构造 EndpointAuthScheme 对象。
// 名称：EndpointAuthScheme
// 地址：0x3aad94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::EndpointAuthScheme(Aws::Internal::Endpoint::EndpointAuthScheme
   const&) */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::EndpointAuthScheme
          (EndpointAuthScheme *this,EndpointAuthScheme *param_1)

{
  *(undefined ***)this = &PTR__EndpointAuthScheme_0065fb84;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  Crt::Optional<std::__cxx11::string>::Optional
            ((Optional<std::__cxx11::string> *)(this + 0x1c),(Optional *)(param_1 + 0x1c));
  Crt::Optional<std::__cxx11::string>::Optional
            ((Optional<std::__cxx11::string> *)(this + 0x38),(Optional *)(param_1 + 0x38));
  Crt::Optional<std::__cxx11::string>::Optional
            ((Optional<std::__cxx11::string> *)(this + 0x54),(Optional *)(param_1 + 0x54));
  Crt::Optional<bool>::Optional((Optional<bool> *)(this + 0x70),(Optional *)(param_1 + 0x70));
  return this;
}
