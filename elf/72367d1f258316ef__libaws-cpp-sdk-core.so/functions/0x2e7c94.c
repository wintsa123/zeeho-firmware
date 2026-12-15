// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x2e7c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Client::AdaptiveRetryStrategy>(char *param_1)

{
  MakeShared<Aws::Client::AdaptiveRetryStrategy>(param_1);
  return;
}
