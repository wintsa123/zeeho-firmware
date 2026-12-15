// 功能：返回表达式 this + 4 的值。
// 名称：GetAllParameters
// 地址：0x38470c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ClientContextParameters::GetAllParameters() const */

ClientContextParameters * __thiscall
Aws::Endpoint::ClientContextParameters::GetAllParameters(ClientContextParameters *this)

{
  return this + 4;
}
