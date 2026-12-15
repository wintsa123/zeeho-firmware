// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：GetSignatureType
// 地址：0x3f1952
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetSignatureType() const */

undefined4 __thiscall Aws::Crt::Auth::AwsSigningConfig::GetSignatureType(AwsSigningConfig *this)

{
  return *(undefined4 *)(this + 0x20);
}
