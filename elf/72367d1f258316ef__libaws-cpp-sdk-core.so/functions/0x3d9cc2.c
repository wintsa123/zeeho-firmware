// 功能：EndpointParameter：执行赋值操作。
// 名称：operator=
// 地址：0x3d9cc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::TEMPNAMEPLACEHOLDERVALUE(Aws::Endpoint::EndpointParameter&&) */

EndpointParameter * __thiscall
Aws::Endpoint::EndpointParameter::operator=(EndpointParameter *this,EndpointParameter *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::operator=((string *)(this + 8),(string *)(param_1 + 8));
  this[0x20] = *(EndpointParameter *)(param_1 + 0x20);
  std::__cxx11::string::operator=((string *)(this + 0x24),(string *)(param_1 + 0x24));
  return this;
}
