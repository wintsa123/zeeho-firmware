// 功能：返回表达式 this + 0x18 的值。
// 名称：GetUnderlyingHandle
// 地址：0x3f1d66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetUnderlyingHandle() const */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetUnderlyingHandle(AwsSigningConfig *this)

{
  return this + 0x18;
}
