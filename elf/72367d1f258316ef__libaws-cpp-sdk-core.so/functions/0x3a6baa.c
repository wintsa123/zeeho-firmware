// 功能：构造 EndpointParameter 对象。
// 名称：EndpointParameter
// 地址：0x3a6baa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::EndpointParameter(std::__cxx11::string, std::__cxx11::string,
   Aws::Endpoint::EndpointParameter::ParameterOrigin) */

EndpointParameter * __thiscall
Aws::Endpoint::EndpointParameter::EndpointParameter
          (EndpointParameter *this,string *param_2,string *param_3,undefined4 param_4)

{
  type *ptVar1;

  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = param_4;
  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string((string *)(this + 8),(string *)ptVar1);
  this[0x20] = (EndpointParameter)0x0;
  ptVar1 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string((string *)(this + 0x24),(string *)ptVar1);
  return this;
}
