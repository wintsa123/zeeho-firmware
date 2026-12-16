// 功能：构造 EndpointParameter 对象。
// 名称：EndpointParameter
// 地址：0x3aa658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::EndpointParameter(Aws::Endpoint::EndpointParameter const&) */

EndpointParameter * __thiscall
Aws::Endpoint::EndpointParameter::EndpointParameter
          (EndpointParameter *this,EndpointParameter *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  this[0x20] = *(EndpointParameter *)(param_1 + 0x20);
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  return this;
}
