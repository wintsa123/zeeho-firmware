// 功能：构造 AWSEndpoint 对象。
// 名称：AWSEndpoint
// 地址：0x3aad28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::AWSEndpoint() */

AWSEndpoint * __thiscall Aws::Endpoint::AWSEndpoint::AWSEndpoint(AWSEndpoint *this)

{
  *(undefined ***)this = &PTR__AWSEndpoint_0065fb74;
  Http::URI::URI((URI *)(this + 4));
  Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional
            ((Optional<Aws::Internal::Endpoint::EndpointAttributes> *)(this + 0x4c));
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map((unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0xe4));
  return this;
}
