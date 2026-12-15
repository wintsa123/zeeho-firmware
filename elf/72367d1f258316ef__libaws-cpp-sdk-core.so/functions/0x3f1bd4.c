// 功能：将 param_1 写入 this 偏移 0xa0 处的字段。
// 名称：SetShouldSignHeaderUserData
// 地址：0x3f1bd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetShouldSignHeaderUserData(void*) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetShouldSignHeaderUserData(AwsSigningConfig *this,void *param_1)

{
  *(void **)(this + 0xa0) = param_1;
  return;
}
