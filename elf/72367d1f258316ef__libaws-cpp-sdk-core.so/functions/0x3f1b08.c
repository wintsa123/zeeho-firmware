// 功能：设置 URI 路径是否规范化的开关：把布尔值写入签名配置的 should_normalize_uri_path 字段。
// 名称：SetShouldNormalizeUriPath
// 地址：0x3f1b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetShouldNormalizeUriPath(bool) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetShouldNormalizeUriPath(AwsSigningConfig *this,bool param_1)

{
  this[0xa4] = (AwsSigningConfig)((byte)this[0xa4] & 0xfd | param_1 << 1);
  return;
}
