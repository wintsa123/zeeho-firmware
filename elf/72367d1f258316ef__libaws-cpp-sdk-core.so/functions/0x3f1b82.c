// 功能：读取并返回 this 偏移 0x9c 处的字段。
// 名称：GetShouldSignHeaderCallback
// 地址：0x3f1b82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetShouldSignHeaderCallback() const */

undefined4 __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetShouldSignHeaderCallback(AwsSigningConfig *this)

{
  return *(undefined4 *)(this + 0x9c);
}
