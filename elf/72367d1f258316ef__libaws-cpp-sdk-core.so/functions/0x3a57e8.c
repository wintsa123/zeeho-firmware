// 功能：返回默认重试策略的名称字符串 default。
// 名称：GetStrategyName
// 地址：0x3a57e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::GetStrategyName() const */

char * Aws::Client::DefaultRetryStrategy::GetStrategyName(void)

{
  return "default";
}
