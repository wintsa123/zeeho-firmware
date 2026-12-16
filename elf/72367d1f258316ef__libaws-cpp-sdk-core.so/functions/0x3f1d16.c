// 功能：返回表达式 this + 0x10 的值。
// 名称：GetCredentials
// 地址：0x3f1d16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetCredentials() const */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetCredentials(AwsSigningConfig *this)

{
  return this + 0x10;
}
