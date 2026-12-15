// 功能：析构 SpecifiedRetryableErrorsRetryStrategy 对象。
// 名称：~SpecifiedRetryableErrorsRetryStrategy
// 地址：0x3e2e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::SpecifiedRetryableErrorsRetryStrategy::~SpecifiedRetryableErrorsRetryStrategy() */

SpecifiedRetryableErrorsRetryStrategy * __thiscall
Aws::Client::SpecifiedRetryableErrorsRetryStrategy::~SpecifiedRetryableErrorsRetryStrategy
          (SpecifiedRetryableErrorsRetryStrategy *this)

{
  ~SpecifiedRetryableErrorsRetryStrategy(this);
  operator_delete(this);
  return this;
}
