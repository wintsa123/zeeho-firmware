// 功能：将 param_2 写入 this 偏移 0xb0 处的字段。
// 名称：SetSignedBodyHeader
// 地址：0x3f1c66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetSignedBodyHeader(Aws::Crt::Auth::SignedBodyHeaderType) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetSignedBodyHeader(AwsSigningConfig *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xb0) = param_2;
  return;
}
