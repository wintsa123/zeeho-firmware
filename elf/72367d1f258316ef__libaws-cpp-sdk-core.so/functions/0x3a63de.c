// 功能：通过移动赋值设置 EndpointAuthScheme 的认证方案名称字段。
// 名称：SetName
// 地址：0x3a63de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::SetName(std::__cxx11::string) */

void __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::SetName(EndpointAuthScheme *this,string *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::operator=((string *)(this + 4),(string *)ptVar1);
  return;
}
