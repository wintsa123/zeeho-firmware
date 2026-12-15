// 功能：返回表达式 this[0x20] 的值。
// 名称：GetBoolValueNoCheck
// 地址：0x3a6c32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::GetBoolValueNoCheck() const */

EndpointParameter __thiscall
Aws::Endpoint::EndpointParameter::GetBoolValueNoCheck(EndpointParameter *this)

{
  return this[0x20];
}
