// 功能：通过过程链接表转发对 Aws::Crt::Optional::Optional 的调用。
// 名称：Optional
// 地址：0x3119f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,AWSError *param_1)

{
  Optional(this,param_1);
  return;
}
