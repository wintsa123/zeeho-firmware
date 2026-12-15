// 功能：析构 RetryStrategy 对象。
// 名称：~RetryStrategy
// 地址：0x3a57b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryStrategy::~RetryStrategy() */

RetryStrategy * __thiscall Aws::Client::RetryStrategy::~RetryStrategy(RetryStrategy *this)

{
  ~RetryStrategy(this);
  operator_delete(this);
  return this;
}
