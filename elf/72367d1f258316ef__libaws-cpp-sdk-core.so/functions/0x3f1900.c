// 功能：析构 AwsSigningConfig 对象。
// 名称：~AwsSigningConfig
// 地址：0x3f1900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::~AwsSigningConfig() */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::~AwsSigningConfig(AwsSigningConfig *this)

{
  ~AwsSigningConfig(this);
  operator_delete(this);
  return this;
}
