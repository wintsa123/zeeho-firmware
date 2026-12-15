// 功能：将 param_2 写入 this 偏移 0x20 处的字段。
// 名称：SetSignatureType
// 地址：0x3f196a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetSignatureType(Aws::Crt::Auth::SignatureType) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetSignatureType(AwsSigningConfig *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x20) = param_2;
  return;
}
