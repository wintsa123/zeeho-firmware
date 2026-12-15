// 功能：设置 URI 是否双重编码的开关：把布尔值写入 AwsSigningConfig 的 use_double_uri_encode 字段。
// 名称：SetUseDoubleUriEncode
// 地址：0x3f1ab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetUseDoubleUriEncode(bool) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetUseDoubleUriEncode(AwsSigningConfig *this,bool param_1)

{
  this[0xa4] = (AwsSigningConfig)((byte)this[0xa4] & 0xfe | param_1);
  return;
}
